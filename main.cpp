#include <iostream>
#include <fstream>

using namespace std;

void zapiszZawartoscTablicy(int tab[][2], int rozmiar1_tab, int rozmiar2_tab, string nazwa_pliku) {
    fstream plik_do_zapisu;
    plik_do_zapisu.open(nazwa_pliku, ios::out | ios::binary);
    if (plik_do_zapisu.is_open()) {

        for (int i = 0; i < rozmiar1_tab; i++) {
            plik_do_zapisu.write(reinterpret_cast<char*>(&tab[i]), sizeof(tab[i]));
        }

        plik_do_zapisu.close();

        cout << "Dopisano zawartosc tablicy do pliku " << nazwa_pliku << endl;
    }
    else {
        cout << "Blad otwarcia pliku" << endl;
    }
}

int main()
{
    int tab[10][2] = { {1, 2}, {3, 4}, {5, 6}, {7, 8}, {9, 10}, {11, 12}, {13, 14}, {15, 16}, {17, 18}, {19, 20}};
    zapiszZawartoscTablicy(tab, 10, 2, "plik.bin");
}

//#include <iostream>
//#include <fstream>
//
//using namespace std;
//
//void wczytajZawartoscTablicy(int tab[][2], int rozmiar1_tab, int rozmiar2_tab, string nazwa_pliku) {
//    fstream plik_do_odczytu;
//    plik_do_odczytu.open(nazwa_pliku, ios::in | ios::binary);
//    if (plik_do_odczytu.is_open()) {
//
//        for (int i = 0; i < rozmiar1_tab; i++) {
//            plik_do_odczytu.read(reinterpret_cast<char*>(&tab[i]), sizeof(tab[i]));
//        }
//
//        plik_do_odczytu.close();
//
//        cout << "Zawartosc pliku " << nazwa_pliku << " zostala wczytana do tablicy." << endl;
//    }
//    else {
//        cout << "Blad otwarcia pliku" << endl;
//    }
//}
//
//int main()
//{
//    int tab[10][2];
//    wczytajZawartoscTablicy(tab, 10, 2, "plik.bin");
//
//    for (int i = 0; i < 10; i++) {
//        for (int j = 0; j < 2; j++) {
//            cout << tab[i][j] << " ";
//        }
//        cout << endl;
//    }
//
//    return 0;
//}
