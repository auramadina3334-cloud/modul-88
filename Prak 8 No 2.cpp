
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

    string cari;
    bool ditemukan = false;

    cout << "Masukkan NIP Karyawan: ";
    cin >> cari;

    for (int i = 0; i < 3; i++) {
        if (daftar[i].NIP == cari) {
            cout << "\nData Karyawan Ditemukan" << endl;
            cout << "NIP  : " << daftar[i].NIP << endl;
            cout << "Nama : " << daftar[i].Nama << endl;
            cout << "Gaji : Rp" << daftar[i].Gaji << endl;

            ditemukan = true;
            break;
        }
    }

    if (ditemukan == false) {
        cout << "Data Karyawan Tidak Ditemukan" << endl;
    }

    return 0;
}

