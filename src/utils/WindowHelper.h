#pragma once
#ifdef Q_OS_WIN
#include <windows.h>
#include <QProcess>
#include <QThread>

// Structure to pass data into the OS window enumerator
struct WindowTarget {
    DWORD pid;
    HWND hwnd;
};

// Callback function executed for every window found by Windows
BOOL CALLBACK EnumWindowsProc(HWND hwnd, LPARAM lParam);

WId getWindowIdFromProcess(QProcess& process);

#endif