#include <iostream>
using namespace std;

int main(){
    string nama;
    int basis_data, aljabar, PAI, struktur_data, pemrograman;
    int Hasil;
    double Rata_Rata;
    char Predikat;
    
    cout<<"Masukkan Nama : ";
    cin>>nama;
    cout<<"Masukkan Nilai Basis Data : ";
    cin>>basis_data;
    cout<<"Masukkan Nilai Aljabar : ";
    cin>>aljabar;
    cout<<"Masukkan Nilai Pendidikan Agama Islam : ";
    cin>>PAI;
    cout<<"Masukkan Nilai Struktur Data : ";
    cin>>struktur_data;
    cout<<"Masukkan Nilai Pemrograman : ";
    cin>>pemrograman;
    
    Hasil = basis_data + aljabar + PAI + struktur_data + pemrograman;
    Rata_Rata = Hasil / 5.0;
    
    if(Rata_Rata >= 86){
        Predikat = 'A';
    } else if(Rata_Rata >= 80){
        Predikat = 'B';
    } else if(Rata_Rata >= 70){
        Predikat = 'C';
    } else if(Rata_Rata >= 60){
        Predikat = 'D';
    } else {
        Predikat = 'E';
    }

    // Output selalu tampil
    cout<<"\nNama : "<<nama<<endl;
    cout<<"Nilai Basis Data : "<<basis_data<<endl;
    cout<<"Nilai Aljabar : "<<aljabar<<endl;
    cout<<"Nilai Pendidikan Agama Islam : "<<PAI<<endl;
    cout<<"Nilai Struktur Data : "<<struktur_data<<endl;
    cout<<"Nilai Pemrograman : "<<pemrograman<<endl;
    cout<<"Hasil : "<<Hasil<<endl;
    cout<<"Rata_Rata : "<<Rata_Rata<<endl;
    cout<<"Predikat : "<<Predikat<<endl;

    return 0;
}
