# 📦 Catalog Product

*Десктопное приложение-каталог товаров на Qt6 / C++.*

![C++](https://img.shields.io/badge/C++-17-00599C?logo=cplusplus&logoColor=white)
![Qt](https://img.shields.io/badge/Qt-6-41CD52?logo=qt&logoColor=white)
![qmake](https://img.shields.io/badge/build-qmake-41CD52?logo=qt&logoColor=white)
![Qt Widgets](https://img.shields.io/badge/UI-Qt%20Widgets-41CD52?logo=qt&logoColor=white)
![Platform](https://img.shields.io/badge/platform-Windows-0078D6?logo=windows&logoColor=white)

Каталог товаров с разбивкой по категориям: главное окно со списком (дерево), формы
добавления товара и категории, карточка с подробной информацией о товаре.

> ⚠️ Проект на ранней стадии. Каркас интерфейса и доменная модель уже определены в формах,
> часть бизнес-логики (связывание форм, заполнение модели) ещё дорабатывается.

## ✨ Возможности

- Главное окно (`QMainWindow`) с деревом товаров (`QTreeView`) и кнопками действий.
- Форма **«Добавить товар»** — название, цена, количество, выбор категории.
- Форма **«Добавить категорию»** — создание новой категории товаров.
- Карточка **«Информация о товаре»** — название, цена, количество, описание.
- Хранение элементов каталога через модель `QStandardItemModel` (обёртка `Database`).
- Интерфейс на русском языке.

## 🛠 Стек технологий

- **Язык:** C++17
- **Фреймворк:** Qt6 (модули `core`, `gui`, `widgets`)
- **UI:** Qt Widgets + формы Qt Designer (`.ui`)
- **Сборка:** qmake (`Catalog_product.pro`)
- **Модель данных:** `QStandardItemModel`

## 🚀 Сборка и запуск

Через qmake и MinGW:

```powershell
qmake ; mingw32-make
```

Или открыть `Catalog_product.pro` в **Qt Creator** и запустить сочетанием `Ctrl+R`.

## 📂 Структура проекта

```
Catalog_product/
├── Catalog_product.pro     # Проектный файл qmake
├── main.cpp                # Точка входа, запуск главного окна Catalog
├── catalog.h / .cpp        # Главное окно (QMainWindow)
├── catalog.ui              # Форма главного окна (дерево + кнопки)
├── addproduct.h / .cpp     # Диалог добавления товара
├── addproduct.ui           # Форма: название, цена, количество, категория
├── addcategory.h / .cpp    # Диалог добавления категории
├── addcategory.ui          # Форма добавления категории
├── info_product.h / .cpp   # Карточка информации о товаре
├── info_product.ui         # Форма: название, цена, количество, описание
└── database.h / .cpp       # Обёртка над QStandardItemModel
```

## 🗃 Модель данных

Класс `Database` инкапсулирует `QStandardItemModel`, к которому привязано дерево товаров
в главном окне. Он предоставляет методы `addItem()` для добавления элементов и `getModel()`
для получения модели представлению. Данные хранятся в памяти на время работы приложения.

---

<sub>Учебный проект. Создан с помощью Qt Creator.</sub>
