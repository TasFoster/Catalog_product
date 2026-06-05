#ifndef CATALOG_H
#define CATALOG_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class Catalog;
}
QT_END_NAMESPACE

class Catalog : public QMainWindow
{
    Q_OBJECT

public:
    Catalog(QWidget *parent = nullptr);
    ~Catalog();

private:
    Ui::Catalog *ui;
};
#endif // CATALOG_H
