
#include <iostream>
using namespace std;

struct Mobil {
    string merk;
    int tahun;
};

int main() {
    Mobil daftar[2];

    daftar[0].merk = "Toyota";
    daftar[0].tahun = 2020;

    daftar[1].merk = "Honda";
    daftar[1].tahun = 2022;

    cout << "Mobil 1" << endl;
    cout << "Merk  : " << daftar[0].merk << endl;
    cout << "Tahun : " << daftar[0].tahun << endl;

    cout << "\nMobil 2" << endl;
    cout << "Merk  : " << daftar[1].merk << endl;
    cout << "Tahun : " << daftar[1].tahun << endl;

    return 0;
}

