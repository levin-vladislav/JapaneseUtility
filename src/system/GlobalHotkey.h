#pragma once

#include <QObject>
#include <QAbstractNativeEventFilter>

class GlobalHotkey : public QObject, public QAbstractNativeEventFilter
{
    Q_OBJECT

public:
    explicit GlobalHotkey(QObject* parent = nullptr);
    ~GlobalHotkey();

    bool registerHotkey();

signals:
    void kanji_triggered();
    void audio_triggered();
    void search_triggered();

protected:
    bool nativeEventFilter(
        const QByteArray& eventType,
        void* message,
        qintptr* result
    ) override;

private:
    static constexpr int KANJI_HOTKEY_ID = 1;
    static constexpr int AUDIO_HOTKEY_ID = 2;
    static constexpr int SEARCH_HOTKEY_ID = 3;
};