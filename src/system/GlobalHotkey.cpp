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
    UnregisterHotKey(nullptr, KANJI_HOTKEY_ID);
    UnregisterHotKey(nullptr, AUDIO_HOTKEY_ID);
    UnregisterHotKey(nullptr, SEARCH_HOTKEY_ID);

    QCoreApplication::instance()->removeNativeEventFilter(this);
}

bool GlobalHotkey::registerHotkey()
{
    return RegisterHotKey(
        nullptr,
        KANJI_HOTKEY_ID,
        MOD_CONTROL | MOD_SHIFT | MOD_NOREPEAT,
        'K') &&
        RegisterHotKey(
            nullptr,
            AUDIO_HOTKEY_ID,
            MOD_CONTROL | MOD_SHIFT | MOD_NOREPEAT,
            'L') &&
        RegisterHotKey(
            nullptr,
            SEARCH_HOTKEY_ID,
            MOD_CONTROL | MOD_SHIFT | MOD_NOREPEAT,
            'J')
        ; 
}

bool GlobalHotkey::nativeEventFilter(
    const QByteArray& eventType,
    void* message,
    qintptr* result)
{
    if (eventType == "windows_generic_MSG")
    {
        MSG* msg = static_cast<MSG*>(message);

        if (msg->message == WM_HOTKEY)
        {
            if (msg->wParam == KANJI_HOTKEY_ID)
            {
                emit kanji_triggered();

                if (result)
                    *result = 0;

                return true;
            }
            else if (msg->wParam == AUDIO_HOTKEY_ID)
            {
                emit audio_triggered();

                if (result)
                    *result = 0;

                return true;
            }

            else if (msg->wParam == SEARCH_HOTKEY_ID)
            {
                emit search_triggered();

                if (result)
                    *result = 0;

                return true;
            }
        }
    }

    return false;
}