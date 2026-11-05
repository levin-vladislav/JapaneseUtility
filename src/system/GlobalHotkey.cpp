#include "GlobalHotkey.h"

#include <Windows.h>
#include <QCoreApplication>

GlobalHotkey::GlobalHotkey(QObject* parent)
    : QObject(parent)
{
    QCoreApplication::instance()->installNativeEventFilter(this);
}

GlobalHotkey::~GlobalHotkey()
{
    UnregisterHotKey(nullptr, HOTKEY_ID);

    QCoreApplication::instance()->removeNativeEventFilter(this);
}

bool GlobalHotkey::registerHotkey()
{
    return RegisterHotKey(
        nullptr,
        HOTKEY_ID,
        MOD_CONTROL | MOD_SHIFT | MOD_NOREPEAT,
        'J'
    );
}

bool GlobalHotkey::nativeEventFilter(
    const QByteArray& eventType,
    void* message,
    qintptr* result)
{
    if (eventType == "windows_generic_MSG")
    {
        MSG* msg = static_cast<MSG*>(message);

        if (msg->message == WM_HOTKEY &&
            msg->wParam == HOTKEY_ID)
        {
            emit triggered();

            if (result)
                *result = 0;

            return true;
        }
    }

    return false;
}