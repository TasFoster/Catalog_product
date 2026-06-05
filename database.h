#ifndef DATABASE_H
#define DATABASE_H
#include <QStandardItemModel>


class Database
{
    QStandardItemModel *model;
public:
    Database();
    ~Database();
    void addItem(QStandardItem *el);
    QStandardItemModel* getModel();
};

#endif // DATABASE_H
