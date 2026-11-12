#ifdef Q_OS_WIN
#include "WindowHelper.h"

BOOL CALLBACK EnumWindowsProc(HWND hwnd, LPARAM lParam) {
    WindowTarget* target = reinterpret_cast<WindowTarget*>(lParam);
    DWORD winPid;
    GetWindowThreadProcessId(hwnd, &winPid); // Get PID of this window

    // Verify it belongs to our target process and is a visible top-level window
    if (winPid == target->pid && IsWindowVisible(hwnd) && GetParent(hwnd) == NULL) {
        wchar_t classTitle[256];
        GetClassNameW(hwnd, classTitle, 256);
        QString cls = QString::fromWCharArray(classTitle);

        // SumatraPDF обычно содержит свое имя в заголовке окна
        if (cls == "SUMATRA_PDF_FRAME") {
            //qDebug() << title;
            target->hwnd = hwnd;
            return FALSE; // Нашли нужное окно
    return TRUE; // Continue searching
}

WId getWindowIdFromProcess(QProcess& process) {
    WindowTarget target = { static_cast<DWORD>(process.processId()), NULL };

    // Give the app a moment to spin up and create its UI window
    int attempts = 0;
    while (target.hwnd == NULL && attempts < 20) {
        EnumWindows(&EnumWindowsProc, reinterpret_cast<LPARAM>(&target));
        if (target.hwnd) break;
        QThread::msleep(100); // Wait 100ms
        attempts++;
    }
    if (target.hwnd == NULL)
    {
        qDebug() << "HWND is null";
    }
    return reinterpret_cast<WId>(target.hwnd);
}

#endif