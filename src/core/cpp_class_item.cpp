#include "cpp_class_item.h"
#include <QPainter>
#include <QFontMetrics>

CppClassItem::CppClassItem(const QString& name, QGraphicsItem* parent)
    : QGraphicsItem(parent)
    , m_name(name)
{
    setFlag(QGraphicsItem::ItemIsSelectable, true);
    setFlag(QGraphicsItem::ItemIsMovable, true);
    update_bounding_rect();
}

QRectF CppClassItem::boundingRect() const
{
    return m_boundingRect;
}

void CppClassItem::paint(QPainter* painter, const QStyleOptionGraphicsItem* option, QWidget* widget)
{
    Q_UNUSED(option);
    Q_UNUSED(widget);

    painter->fillRect(m_boundingRect, Qt::black);
    painter->drawRect(m_boundingRect);

    painter->drawText(m_boundingRect, Qt::AlignCenter, m_name);
}

QString CppClassItem::get_name() const
{
    return m_name;
}

void CppClassItem::set_name(const QString& name)
{
    m_name = name;
    update_bounding_rect();
    update();
}

void CppClassItem::update_bounding_rect()
{
    QFont font;
    QFontMetrics metrics(font);
    int width = metrics.horizontalAdvance(m_name);
    int height = metrics.height();
    m_boundingRect = QRectF(0, 0, width, height);
}
