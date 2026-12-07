#include <iostream>
#include <iomanip>

using namespace std;

struct Point {
    int x, y;
};

struct Rectangle {
    int a, b;
};

struct Triangle {
    int a, h;
};

struct Ksiazka {
    string tytul;
    string autor;
    int rok_wydania;
    int l_stron;
};

struct Produkt {
    string nazwa;
    double cena;
    int l_sztuk;
};

struct Student {
    string imie, naziwsko;
    double ocena_koncowa;
};

struct DataUrodzenia {
    int dzien;
    int miesiac;
    int rok;
};

struct Osoba {
    string imie;
    string nazwisko;
    DataUrodzenia du;
};

// Funkcje
int areaOfRectangle(Rectangle rec);

void Rewrite(Triangle* trojkat_1, Triangle* trojkat_2);

int main()
{
    // Zadanie 1
    /*Point p1;
    p1.x = 5;
    p1.y = 3;
    cout << "Wspolrzedna x: " << p1.x << ", wspolrzedna y: " << p1.y;*/

    // Zadanie 2
    /*Rectangle rec1;
    rec1.a = 5;
    rec1.b = 6;
    cout << "Pole prostokata: " << areaOfRectangle(rec1);*/

    // Zadanie 3
    /*Triangle tri1 = { 5, 6 };

    Triangle triTmp = { 8, 10 };

    Triangle* tri2 = &triTmp;

    cout << "Wartosci pierwszego trojkata: " << tri1.a << " " << tri1.h << endl;

    Rewrite(&tri1, tri2);

    cout << "Wartosci po zamianie: " << tri1.a << " " << tri1.h;*/

    // Zadanie 4
    /*Ksiazka k1 = { "Lord of The Rings", "J.R.R Tolkien", 1998, 400 };
    Ksiazka k2 = { "Cesarstwo Wampirow", "Jay Kristoff", 1025, 800 };

    cout << "Ksiazka 1: " << k1.tytul << ", " << k1.autor << ", " << k1.rok_wydania << ", " << k1.l_stron << endl;
    cout << "Ksiazka 2: " << k2.tytul << ", " << k2.autor << ", " << k2.rok_wydania << ", " << k2.l_stron << endl;*/

    // Zadanie 5
    /*Produkt p[5];

    for (int i = 0; i < 5; i++) {
        cout << "Nazwa produktu " << i + 1 << ": ";
        cin >> p[i].nazwa;
        cout << "Cena produktu " << i + 1 << ": ";
        cin >> p[i].cena;
        cout << "Liczba sztuk produktu " << i + 1 << ": ";
        cin >> p[i].l_sztuk;
    }

    cout << setw(5) << "nazwa" << setw(5) << "cena" << setw(8) << "ilosc" << endl;

    for (int i = 0; i < 5; i++)
        cout << setw(5) << p[i].nazwa << setw(5) << p[i].cena << setw(8) << p[i].l_sztuk << endl;*/

    // Zadanie 6
    /*double suma = 0.0, srednia, ocena = 0.0;
    Student s[5] = {
        { "Mikolaj", "Nowak", 5.5 },
        { "Mieszko", "Nowak", 4.0 },
        { "Mariusz", "Nowak", 3.5 },
        { "Mateusz", "Nowak", 6.0 },
        { "Marcin", "Nowak", 1.0 }
    };

    for (int i = 0; i < 5; i++) {
        suma += s[i].ocena_koncowa;

        if (s[i].ocena_koncowa > ocena)
            ocena = s[i].ocena_koncowa;
    }

    srednia = suma / 5.0;

    for (int i = 0; i < 5; i++) {
        if (ocena == s[i].ocena_koncowa)
            cout << "Uczen z najwyzsza ocena to: " << s[i].imie << " " << s[i].naziwsko << endl;

        if (s[i].ocena_koncowa > srednia)
            cout << s[i].imie << " " << s[i].naziwsko << endl;
    }*/

    // Zadanie 7
    /*Osoba os1;
    cin >> os1.imie;
    cin >> os1.nazwisko;
    cin >> os1.du.dzien;
    cin >> os1.du.miesiac;
    cin >> os1.du.rok;

    cout << "imie: " << os1.imie << ", nazwisko: " << os1.nazwisko << ", data urodzenia: " << os1.du.dzien << "." << os1.du.miesiac << "." << os1.du.rok;*/


}

int areaOfRectangle(Rectangle rec) {
    return rec.a * rec.b;
}

void Rewrite(Triangle* trojkat_1, Triangle* trojkat_2) {
    *trojkat_1 = *trojkat_2;
}

Point createPoint(int x, int y) {
    Point p1 = { x, y };
    return p1;
}

void Zadanie8() {
    int x, y;
    
    cin >> x;
    cin >> y;

    Point p1 = createPoint(x, y);

    Point p2 = createPoint(x, y);

    cout << p1.x << " " << p1.y << " " << p2.x << "" << p2.y;
}