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

struct Osoba2 {
    string imie;
    string nazwisko;
    int l_rodzenstwa;
    int l_potomstwa;
};

struct Pracownik {
    string imie;
    string nazwisko;
    double wynagrodzenie;
};

struct Samochod {
    string marka;
    string model;
    int rok_produkcji;
    double przebieg;
};

// Funkcje
int areaOfRectangle(Rectangle rec);

void Rewrite(Triangle* trojkat_1, Triangle* trojkat_2);

Point createPoint(int x, int y);

void Zadanie8();

void podwyzka(Pracownik* osoba, double procent);

Produkt* znajdzProdukt(Produkt* tab, int n, string nazwa);

void wyswietl(Osoba2 tab[], int n);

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

    // Zadanie 8
    // Zadanie8();

    // Zadanie 9
    /*Pracownik p1 = { "Borys", "Kurtiak", 1000 };

    cout << "Wynagrodzenie przed podwyzka: " << p1.wynagrodzenie << endl;

    podwyzka(&p1, 20);
    cout << "Wynagordzenie po podwyzce: " << p1.wynagrodzenie << endl;*/

    // Zadanie 10
    /*Samochod* s1 = new Samochod;
    cout << "Podaj marke samochodu: ";
    cin >> s1->marka;

    cout << "Podaj model samochodu: ";
    cin >> s1->model;

    cout << "Podaj rok produkcji samochodu: ";
    cin >> s1->rok_produkcji;

    cout << "Podaj przebieg samochodu: ";
    cin >> s1->przebieg;

    cout << "Marka: " << s1->marka << ", model: " << s1->model << ", rok produkcji: " << s1->rok_produkcji << ", przebieg: " << s1->przebieg;
    
    delete s1;*/
    // Zadanie 11
    /*int n, suma = 0;
    cout << "Podaj liczbe pracownikow: ";
    cin >> n;
    Pracownik* p = new Pracownik[n];
    for (int i = 0; i < n; i++) {
        cout << "Podaj imie: ";
        cin >> p[i].imie;
        cout << "Podaj nazwisko: ";
        cin >> p[i].nazwisko;
        cout << "Podaj wynagordzenie: ";
        cin >> p[i].wynagrodzenie;
        suma += p[i].wynagrodzenie;
    }

    cout << setw(15) << "Imie" << setw(20) << "Nazwisko" << setw(15) << "Wynagordzenie" << endl;

    for (int i = 0; i < n; i++) {
        cout << setw(15) << p[i].imie << setw(20) << p[i].nazwisko << setw(15) << p[i].wynagrodzenie << endl;
    }

    cout << "Srednia wynagordzenia: " << static_cast<double>(suma) / n;

    delete[] p;*/

    // Zadanie 12
    /*int n;
    cout << "Podaj ilosc produktow: ";
    cin >> n;
    Produkt* p = new Produkt[n];

    for (int i = 0; i < n; i++) {
        cout << "Nazwa produktu " << i + 1 << ": ";
        cin >> p[i].nazwa;
        cout << "Cena produktu " << i + 1 << ": ";
        cin >> p[i].cena;
        cout << "Liczba sztuk produktu " << i + 1 << ": ";
        cin >> p[i].l_sztuk;
    }

    Produkt* wynik = znajdzProdukt(p, n, "mleko");

    if (wynik != nullptr)
        cout << "Znaleziono produkt: " << wynik->nazwa << " z cena: " << wynik->cena << " i liczba sztuk: " << wynik->l_sztuk;
    else
        cout << "Nie znaleziono produktu" << endl;

    delete[] p;
    delete wynik;*/

    // Zadanie 13
    /*int n;
    cout << "Podaj ilosc sudentow: ";
    cin >> n;

    Student* s = new Student[n];

    for (int i = 0; i < n; i++) {
        cout << "Podaj imie: ";
        cin >> s[i].imie;
        cout << "Podaj nazwisko: ";
        cin >> s[i].naziwsko;
        cout << "Podaj srednia ocen: ";
        cin >> s[i].ocena_koncowa;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            Student temp = s[j];
            s[j] = s[j + 1];
            s[j + 1] = temp;
        }
    }

    cout << "\nPosortowana lista:" << endl;
    for (int i = 0; i < n; i++)
        cout << s[i].imie << " " << s[i].naziwsko << " " << s[i].ocena_koncowa << endl;

    delete[] s;*/

    // Zadanie 14
    Osoba2 o[4];

    for (int i = 0; i < 4; i++) {
        cout << "Podaj imie: ";
        cin >> o[i].imie;
        cout << "Podaj nazwisko: ";
        cin >> o[i].nazwisko;
        cout << "Podaj liczbe potomstwa: ";
        cin >> o[i].l_potomstwa;
        cout << "Podaj liczbe rodzenstwa: ";
        cin >> o[i].l_rodzenstwa;
    }

    wyswietl(o, 4);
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
    
    cout << "Podaj pierwsza wspolrzedna: ";
    cin >> x;

    cout << "Podaj druga wspolrzedna: ";
    cin >> y;

    Point p1 = createPoint(x, y);

    Point p2 = createPoint(x, y);

    cout << p1.x << " " << p1.y << " " << p2.x << "" << p2.y;
}

void podwyzka(Pracownik* osoba, double procent) {
    osoba->wynagrodzenie += osoba->wynagrodzenie * procent / 100.0;
}

Produkt* znajdzProdukt(Produkt* tab, int n, string nazwa) {
    for (int i = 0; i < n; i++) {
        if (tab[i].nazwa == nazwa)
            return &tab[i];
    }
    return nullptr;
}

void wyswietl(Osoba2 tab[], int n) {
    cout << left << setw(15) << "Imie" << setw(20) << "Nazwisko" << setw(20) << "Liczba potomstwa" << setw(20) << "Liczba rodzeństwa" << endl;

    for (int i = 0; i < 4; i++)
        if (tab[i].l_potomstwa == (tab[i].l_rodzenstwa + 1))
            cout << setw(15) << tab[i].imie << setw(20) << tab[i].nazwisko << setw(20) << tab[i].l_potomstwa << setw(20) << tab[i].l_rodzenstwa << endl;
}