#include<iostream>
using namespace std;

int main() {
    int totalDetik;
    int hari, jam, menit, detik;

    cout << "Masukkan bilangan > 1 (satuan detik): ";
    cin >> totalDetik;
    
	hari = totalDetik /86400;
    jam = (totalDetik %86400) / 3600;                
    menit = (totalDetik % 3600) / 60;       
    detik = totalDetik % 60;                

    cout << "\nHasil Konversi:" << endl;
    cout << totalDetik << " detik = "
    	 << hari << "Hari,"
         << jam << " Jam, "
         << menit << " Menit, "
         << detik << " Detik." << endl;

    return 0;
}

