#include <iostream>
#include "musicsalon.h"
using namespace std;

void adminMenu(MusicAlbum*& albums, int& size);
void sellerMenu(MusicAlbum*& albums, int& size);
void buyerMenu(MusicAlbum*& albums, int& size);

int main()
{
    int size = 3;
    MusicAlbum* albums = new MusicAlbum[size]
    {
        {1, "Linked Horizon", "Shingeki no Kiseki", "Openning", 2017, 1200, 4},
        {2, "Joey Essex", "Reem 2024", "Pop", 2024, 500, 2},
        {3, "Stepan Giga", "Road to the temple", "Traditional", 2022, 400, 5}
    };

    int choice;

    do
    {
        cout << "\n=== МУЗИЧНИЙ САЛОН ===\n";
        cout << "1. Адміністратор\n";
        cout << "2. Продавець\n";
        cout << "3. Покупець\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            adminMenu(albums, size);
            break;
        case 2:
            sellerMenu(albums, size);
            break;
        case 3:
            buyerMenu(albums, size);
            break;
        case 0:
            cout << "Програму завершено.\n";
            break;
        default:
            cout << "Невірний вибір. Спробуйте ще раз.\n";
        }

    } while (choice != 0);

    delete[] albums;
    return 0;
}

void adminMenu(MusicAlbum*& albums, int& size)
{
    int choice;

    do
    {
        cout << "\n=== МЕНЮ АДМІНІСТРАТОРА ===\n";
        cout << "1. Показати всі альбоми\n";
        cout << "2. Додати альбом\n";
        cout << "3. Видалити альбом\n";
        cout << "4. Редагувати альбом\n";
        cout << "5. Пошук за жанром\n";
        cout << "6. Сортування за ціною\n";
        cout << "0. Назад\n";
        cout << "Ваш вибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            showAllAlbums(albums, size);
            break;
        case 2:
            addAlbum(albums, size);
            break;
        case 3:
            deleteAlbum(albums, size);
            break;
        case 4:
            editAlbum(albums, size);
            break;
        case 5:
            searchByGenre(albums, size);
            break;
        case 6:
            sortByPrice(albums, size);
            break;
        case 0:
            cout << "Повернення до головного меню.\n";
            break;
        default:
            cout << "Невірний вибір.\n";
        }

    } while (choice != 0);
}

void sellerMenu(MusicAlbum*& albums, int& size)
{
    int choice;

    do
    {
        cout << "\n=== МЕНЮ ПРОДАВЦЯ ===\n";
        cout << "1. Показати всі альбоми\n";
        cout << "2. Пошук за жанром\n";
        cout << "3. Сортування за ціною\n";
        cout << "4. Продати альбом\n";
        cout << "0. Назад\n";
        cout << "Ваш вибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            showAllAlbums(albums, size);
            break;
        case 2:
            searchByGenre(albums, size);
            break;
        case 3:
            sortByPrice(albums, size);
            break;
        case 4:
            buyAlbum(albums, size);
            break;
        case 0:
            cout << "Повернення до головного меню.\n";
            break;
        default:
            cout << "Невірний вибір.\n";
        }

    } while (choice != 0);
}

void buyerMenu(MusicAlbum*& albums, int& size)
{
    int choice;

    do
    {
        cout << "\n=== МЕНЮ ПОКУПЦЯ ===\n";
        cout << "1. Переглянути каталог\n";
        cout << "2. Пошук за жанром\n";
        cout << "3. Сортування за ціною\n";
        cout << "4. Купити альбом\n";
        cout << "0. Назад\n";
        cout << "Ваш вибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            showAllAlbums(albums, size);
            break;
        case 2:
            searchByGenre(albums, size);
            break;
        case 3:
            sortByPrice(albums, size);
            break;
        case 4:
            buyAlbum(albums, size);
            break;
        case 0:
            cout << "Повернення до головного меню.\n";
            break;
        default:
            cout << "Невірний вибір.\n";
        }

    } while (choice != 0);
}