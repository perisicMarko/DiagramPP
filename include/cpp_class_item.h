#ifndef CPPCLASSITEM_H
#define CPPCLASSITEM_H

#include <QGraphicsItem>
#include <QString>

class CppClassItem : public QGraphicsItem
{
public:

    CppClassItem(const QString& name, QGraphicsItem* parent = nullptr);
    ~CppClassItem() = default;

    QRectF boundingRect() const override;
    void paint(QPainter* painter, const QStyleOptionGraphicsItem* option, QWidget* widget) override;

    QString get_name() const;
    void set_name(const QString& name);

private:
    QString m_name;
    QRectF m_boundingRect;

    void update_bounding_rect();
};

#endif // CPPCLASSITEM_H
