#ifndef INFO_PRODUCT_H
#define INFO_PRODUCT_H

#include <QWidget>

namespace Ui {
class info_product;
}

class info_product : public QWidget
{
    Q_OBJECT

public:
    explicit info_product(QWidget *parent = nullptr);
    ~info_product();

private:
    Ui::info_product *ui;
};

#endif // INFO_PRODUCT_H
