#include <iostream>
using namespace std;

struct mahasiswa {
	string nama,nim;
	float nilai;
};

int main(){
	
	mahasiswa iqbal [2] ;
	
	//mahasiswa pertama
	cout<<"Masukkan Nama\t:";
	cin>>iqbal[0].nama;
	cout<<"Masukkan NIM\t:";
	cin>>iqbal[0].nim;
	cout<<"Masukkan nilai\t:";
	cin>>iqbal[0].nilai;
	
	cout<<"\n\nData yang dimasukkan adala\t:";
	cout<<"\nNama\t:"<<iqbal[0].nama;
	cout<<"\nNIM\t:"<<iqbal[0].nim;
	cout<<"\nNilai Akhir\t:"<<iqbal[0].nilai;
	
	//mahasiswa kedua
	cout<<"Masukkan Nama\t:";
	cin>>iqbal[1].nama;
	cout<<"Masukkan NIM\t:";
	cin>>iqbal[1].nim;
	cout<<"Masukkan nilai\t:";
	cin>>iqbal[1].nilai;
	
	cout<<"\n\nData yang dimasukkan adala\t:";
	cout<<"\nNama\t:"<<iqbal[1].nama;
	cout<<"\nNIM\t:"<<iqbal[1].nim;
	cout<<"\nNilai Akhir\t:"<<iqbal[1].nilai;
	
}
