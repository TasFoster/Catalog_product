#include "info_product.h"
#include "ui_info_product.h"

info_product::info_product(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::info_product)
{
    ui->setupUi(this);
}

info_product::~info_product()
{
    delete ui;
}
