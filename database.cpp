#include "database.h"
#include <QList>

Database::Database() {
    model = new QStandardItemModel();
}

void Database::addItem(QStandardItem *el){
    model->appendRow(el);
}
QStandardItemModel* Database::getModel(){
    return model;
}
