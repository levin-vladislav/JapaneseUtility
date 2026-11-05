#pragma once
#include <qapplication.h>
#include <qwidget.h>
#include <qtimer.h>
#include <qlabel.h>
#include <QMouseEvent>
#include <QWindow>
#include <QPushButton>

class TranslateWidget : public QWidget
{
	Q_OBJECT
	QLabel *label;
	bool pinned = false;
public:
	explicit TranslateWidget(QWidget* parent = 0);
	virtual ~TranslateWidget();
	
	inline void setText(QString text) { label->setText(text); }
protected:
	void mousePressEvent(QMouseEvent* event) override;
};
