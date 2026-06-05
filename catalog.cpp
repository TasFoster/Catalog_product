#include "catalog.h"
#include "ui_catalog.h"

Catalog::Catalog(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Catalog)
{
    ui->setupUi(this);
}

Catalog::~Catalog()
{
    delete ui;
}
