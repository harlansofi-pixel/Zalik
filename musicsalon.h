#pragma once
#include <iostream>
#include <string>
using namespace std;

struct MusicAlbum
{
    int id;
    string artist;
    string title;
    string genre;
    int year;
    double price;
    int quantity;
};

void showAllAlbums(MusicAlbum* albums, int size)
{
    if (size == 0)
    {
        cout << "\nСписок альбомів порожній.\n";
        return;
    }

    cout << "\n=== СПИСОК АЛЬБОМІВ ===\n";

    for (int i = 0; i < size; i++)
    {
        cout << "\nАльбом #" << i + 1 << endl;
        cout << "ID: " << albums[i].id << endl;
        cout << "Виконавець: " << albums[i].artist << endl;
        cout << "Назва: " << albums[i].title << endl;
        cout << "Жанр: " << albums[i].genre << endl;
        cout << "Рік: " << albums[i].year << endl;
        cout << "Ціна: " << albums[i].price << endl;
        cout << "Кількість: " << albums[i].quantity << endl;
    }
}

void inputAlbum(MusicAlbum& album)
{
    cout << "\n=== Введення нового альбому ===\n";

    cout << "ID: ";
    cin >> album.id;
    cin.ignore();

    cout << "Виконавець: ";
    getline(cin, album.artist);

    cout << "Назва альбому: ";
    getline(cin, album.title);

    cout << "Жанр: ";
    getline(cin, album.genre);

    cout << "Рік випуску: ";
    cin >> album.year;

    cout << "Ціна: ";
    cin >> album.price;

    cout << "Кількість: ";
    cin >> album.quantity;
    cin.ignore();
}

void addAlbum(MusicAlbum*& albums, int& size)
{
    MusicAlbum* temp = new MusicAlbum[size + 1];

    for (int i = 0; i < size; i++)
    {
        temp[i] = albums[i];
    }

    inputAlbum(temp[size]);

    delete[] albums;
    albums = temp;
    size++;

    cout << "\nАльбом успішно додано.\n";
}

void deleteAlbum(MusicAlbum*& albums, int& size)
{
    if (size == 0)
    {
        cout << "\nНемає альбомів для видалення.\n";
        return;
    }

    int id;
    cout << "\nВведіть ID альбому, який потрібно видалити: ";
    cin >> id;
    cin.ignore();

    int index = -1;

    for (int i = 0; i < size; i++)
    {
        if (albums[i].id == id)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        cout << "\nАльбом з таким ID не знайдено.\n";
        return;
    }

    MusicAlbum* temp = new MusicAlbum[size - 1];

    int j = 0;
    for (int i = 0; i < size; i++)
    {
        if (i != index)
        {
            temp[j] = albums[i];
            j++;
        }
    }

    delete[] albums;
    albums = temp;
    size--;

    cout << "\nАльбом успішно видалено.\n";
}

void editAlbum(MusicAlbum* albums, int size)
{
    if (size == 0)
    {
        cout << "\nНемає альбомів для редагування.\n";
        return;
    }

    int id;
    cout << "\nВведіть ID альбому, який потрібно редагувати: ";
    cin >> id;
    cin.ignore();

    int index = -1;

    for (int i = 0; i < size; i++)
    {
        if (albums[i].id == id)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        cout << "\nАльбом з таким ID не знайдено.\n";
        return;
    }

    cout << "\n=== Редагування альбому ===\n";

    cout << "Новий ID: ";
    cin >> albums[index].id;
    cin.ignore();

    cout << "Новий виконавець: ";
    getline(cin, albums[index].artist);

    cout << "Нова назва альбому: ";
    getline(cin, albums[index].title);

    cout << "Новий жанр: ";
    getline(cin, albums[index].genre);

    cout << "Новий рік випуску: ";
    cin >> albums[index].year;

    cout << "Нова ціна: ";
    cin >> albums[index].price;

    cout << "Нова кількість: ";
    cin >> albums[index].quantity;
    cin.ignore();

    cout << "\nАльбом успішно відредаговано.\n";
}

void searchByGenre(MusicAlbum* albums, int size)
{
    if (size == 0)
    {
        cout << "\nСписок альбомів порожній.\n";
        return;
    }

    string genre;
    cout << "\nВведіть жанр для пошуку: ";
    getline(cin, genre);

    bool found = false;

    cout << "\n=== Результати пошуку ===\n";

    for (int i = 0; i < size; i++)
    {
        if (albums[i].genre == genre)
        {
            cout << "\nID: " << albums[i].id << endl;
            cout << "Виконавець: " << albums[i].artist << endl;
            cout << "Назва: " << albums[i].title << endl;
            cout << "Жанр: " << albums[i].genre << endl;
            cout << "Рік: " << albums[i].year << endl;
            cout << "Ціна: " << albums[i].price << endl;
            cout << "Кількість: " << albums[i].quantity << endl;

            found = true;
        }
    }

    if (!found)
    {
        cout << "\nАльбомів з таким жанром не знайдено.\n";
    }
}

void sortByPrice(MusicAlbum* albums, int size)
{
    if (size == 0)
    {
        cout << "\nСписок альбомів порожній.\n";
        return;
    }

    MusicAlbum* temp = new MusicAlbum[size];

    for (int i = 0; i < size; i++)
    {
        temp[i] = albums[i];
    }

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (temp[j].price > temp[j + 1].price)
            {
                MusicAlbum t = temp[j];
                temp[j] = temp[j + 1];
                temp[j + 1] = t;
            }
        }
    }

    cout << "\n=== АЛЬБОМИ (відсортовані за ціною) ===\n";

    for (int i = 0; i < size; i++)
    {
        cout << "\nID: " << temp[i].id << endl;
        cout << "Виконавець: " << temp[i].artist << endl;
        cout << "Назва: " << temp[i].title << endl;
        cout << "Жанр: " << temp[i].genre << endl;
        cout << "Рік: " << temp[i].year << endl;
        cout << "Ціна: " << temp[i].price << endl;
        cout << "Кількість: " << temp[i].quantity << endl;
    }

    delete[] temp;
}

void buyAlbum(MusicAlbum* albums, int size)
{
    if (size == 0)
    {
        cout << "\nНемає альбомів.\n";
        return;
    }

    showAllAlbums(albums, size);

    int id;
    cout << "\nВведіть ID альбому для покупки: ";
    cin >> id;
    cin.ignore();

    for (int i = 0; i < size; i++)
    {
        if (albums[i].id == id)
        {
            if (albums[i].quantity > 0)
            {
                albums[i].quantity--;
                cout << "\nПокупка успішна!\n";
                cout << "Залишилось: " << albums[i].quantity << endl;
            }
            else
            {
                cout << "\nНемає в наявності.\n";
            }
            return;
        }
    }

    cout << "\nАльбом не знайдено.\n";
}

