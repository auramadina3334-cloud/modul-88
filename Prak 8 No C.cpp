#include <iostream>
using namespace std;

struct Barang {
	string nama;
	string harga;
	float ID;
};

int main (){
	Barang brg[3];
	
	// Input data barang
	for (int i = 0; i < 3; i++) {
		cout << "\nData barang ke-" << i + 1 << endl;
		cout << "Masukan nama	: ";
		cin >> brg[i].nama;
		cout << "Masukan harga	: ";
		cin >> brg[i].harga;
		cout << "Masukan id	: ";
		cin >> brg[i].ID;
	}
	
	// Menampilkan data barang
	cout << "\n========Data Barang========" << endl;
	cout << "Nama\tHarga\t\tID" << endl;
	cout << "---------------------------" << endl;
	
	for (int i = 0; i < 3; i++) {
		cout << brg[i].nama << "\t"
			 << "Rp" << brg[i].harga << "\t\t"
			 << brg[i].ID << endl;
	}
	return 0;
}
