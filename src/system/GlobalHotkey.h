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
    void triggered();

protected:
    bool nativeEventFilter(
        const QByteArray& eventType,
        void* message,
        qintptr* result
    ) override;

private:
    static constexpr int HOTKEY_ID = 1;
};