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

    //connect(pinButton, &QPushButton::toggled,
    //    this, [this](bool checked)
    //    {
    //        pinned = checked;
    //    });

    resize(250, 120);
    move(QCursor::pos() + QPoint(20, 20));
    show();
    raise();
    activateWindow();
    setFocus();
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
