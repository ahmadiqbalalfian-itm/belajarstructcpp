#include <iostream>
using namespace std;

struct mahasiswa {
	string nama,nim;
	float nilai;
};

int main(){
	
	mahasiswa iqbal;
	
	cout<<"Masukkan Nama\t:";
	cin>>iqbal.nama;
	cout<<"Masukkan NIM\t:";
	cin>>iqbal.nim;
	cout<<"Masukkan nilai\t:";
	cin>>iqbal.nilai;
	
	cout<<"\n\nData yang dimasukkan adala\t:";
	cout<<"\nNama\t:"<<iqbal.nama;
	cout<<"\nNIM\t:"<<iqbal.nim;
	cout<<"\nNilai Akhir\t:"<<iqbal.nilai;
	
}
