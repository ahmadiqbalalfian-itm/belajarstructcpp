#include <iostream>
#include <iomanip>
#include <string>

using namespace std;
struct Mahasiswa {
    string nama;
    float uts;
    float uas;
    float nilaiAkhir;
    char kategori;
};

float hitungNilaiAkhir(float uts, float uas) {
    return (uas * 0.4) + (uts * 0.6);
}

char tentukanKategori(float nilai) {
    if (nilai >= 80){
    	return 'A';	
	 } else if (nilai >= 70){
	 	return 'B';	
	 } else if (nilai >= 56){
	 	return 'C';	
	 } else if (nilai >= 47){
	 	return 'D';	
	 } else {
		return 'E';
	 } 
}

int main() {
    int jumlah;

    cout << "PROGRAM HITUNG NILAI MATA KULIAH C++" << endl;
    cout << "Masukkan banyak mahasiswa yang akan didata : ";
    cin >> jumlah;
    
    Mahasiswa iqbal[jumlah];

    for (int i = 0; i < jumlah; i++) {
        cout << "\nData ke" << i+1 << "/"<<jumlah<<endl;
        cout << "Nama Mahasiswa : ";

        cin.ignore(); 
        getline(cin, iqbal[i].nama);
  
        cout << "Nilai UTS      : ";
        cin >> iqbal[i].uts;
        cout << "Nilai UAS      : ";
        cin >> iqbal[i].uas;

        iqbal[i].nilaiAkhir = hitungNilaiAkhir(iqbal[i].uts, iqbal[i].uas);
        iqbal[i].kategori = tentukanKategori(iqbal[i].nilaiAkhir);
    }

    system("cls");
    cout << "\n                     Daftar Nilai Mata Kuliah C++" << endl;
    cout << "------------------------------------------------------------------------" << endl;
    cout << setiosflags(ios::left) << setw(4) << "No" 
         << setw(22) << "Nama Mahasiswa" 
         << setw(10) << "UTS" 
         << setw(10) << "UAS" 
         << setw(15) << "Nilai Akhir" 
         << setw(10) << "Nilai Huruf" << endl;
    cout << "------------------------------------------------------------------------" << endl;

    for (int i = 0; i < jumlah; i++) {
        cout << setiosflags(ios::left) << setw(4) << i + 1 
             << setw(22) << iqbal[i].nama 
             << setw(10) << iqbal[i].uts 
             << setw(10) << iqbal[i].uas 
             << setw(15) << iqbal[i].nilaiAkhir 
             << setw(10) << iqbal[i].kategori << endl;
    }
    cout << "------------------------------------------------------------------------" << endl;
}
