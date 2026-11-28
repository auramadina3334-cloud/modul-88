
#include <iostream>
using namespace std;

struct Karyawan {
    string NIP;
    string Nama;
    int Gaji;
};

int main() {
    Karyawan daftar[3] = {
        {"101", "Andi", 4000000},
        {"102", "Budi", 5000000},
        {"103", "Citra", 6000000}
    };
    int tertinggi = 0;
    for (int i = 1; i < 3; i++) {
        if (daftar[i].Gaji > daftar[tertinggi].Gaji) {
            tertinggi = i;
        }
    }
    cout << "Karyawan dengan Gaji Tertinggi" << endl;
    cout << "Nama : " << daftar[tertinggi].Nama << endl;
    cout << "Gaji : Rp" << daftar[tertinggi].Gaji << endl;

    return 0;
}

