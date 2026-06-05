#ifndef ADDCATEGORY_H
#define ADDCATEGORY_H

#include <QWidget>

namespace Ui {
class AddCategory;
}

class AddCategory : public QWidget
{
    Q_OBJECT

public:
    explicit AddCategory(QWidget *parent = nullptr);
    ~AddCategory();

private:
    Ui::AddCategory *ui;
};

#endif // ADDCATEGORY_H
