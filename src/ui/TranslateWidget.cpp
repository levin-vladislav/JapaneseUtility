#include "TranslateWidget.h"


TranslateWidget::TranslateWidget(QWidget* parent)
    : QWidget(parent)
{
    QObject::connect(
        qApp,
        &QApplication::focusChanged,
        this,
        [this](QWidget* old, QWidget* now)
        {
            // qDebug() << "Focus:" << old << "->" << now;

            if (old == this && now != this && !this->isAncestorOf(now) && (!this->pinned))
            {
                // qDebug() << "Lost focus";
                this->deleteLater();
            }
        }
    );
    label = new QLabel(this);
    label->setGeometry(QRect(50, 50, 240, 60));
    setWindowFlags(
        Qt::Tool |
        Qt::FramelessWindowHint |
        Qt::WindowStaysOnTopHint
    );

    //setAttribute(Qt::WA_TranslucentBackground);
    setFocusPolicy(Qt::StrongFocus);

    auto* pinButton = new QPushButton("📌", this);
    pinButton->setCheckable(true);

    connect(pinButton, &QPushButton::toggled,
        this, [this](bool checked)
        {
            pinned = checked;
        });

    //QTimer::singleShot(50, this, [this]
    //    {
    //        qDebug() << "Ctrl Shift J";
    //        //QGuiApplication::clipboard()->text()
    //        networkManager.sendRequest(QGuiApplication::clipboard()->text(), widget);
    //        widget->setText("Loading...");
    //        ClipboardBackup::restore();
    //    });

    //widget->resize(250, 120);
    //widget->move(QCursor::pos() + QPoint(20, 20));
    //widget->show();
    //widget->raise();
    //widget->activateWindow();
    //widget->setFocus();
}

TranslateWidget::~TranslateWidget()
{
}

void TranslateWidget::mousePressEvent(QMouseEvent* event)
{
    if (event->button() == Qt::LeftButton)
    {
        windowHandle()->startSystemMove();
        event->accept();
        return;
    }

    QWidget::mousePressEvent(event);
}
