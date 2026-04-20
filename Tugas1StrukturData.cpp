#include <iostream>
using namespace std;
int main (){
	string nama;
	int basisData, aljabar, pAI, strukturData, pemrogramanLanjutan;
	int hasil;
	cout<<"Masukkan nama anda : ";
	cin>>nama;
	
	cout<<"Masukkan nilai basisData :";
	cin>>basisData;
	
	cout<<"Masukkan nilai aljabar: ";
	cin>>aljabar;
	
	cout<<"Masukkan nilai pAI : ";
	cin>>pAI;
	
	cout<<"Masukkan nilai strukturData: ";
	cin>>strukturData;
	
	cout<<"Masukkan nilai pemrogramanLanjutan :";
	cin>>pemrogramanLanjutan;
	
	hasil = (basisData + aljabar + pAI + strukturData + pemrogramanLanjutan)/5;
	
	cout<<"\nHasilnya adalah = "<<hasil<<endl;
	
	if (hasil >= 86){
		cout<<"Selamat hasilnya adalah A. Kamu Genius!!";
	}
		else if (hasil >= 80) {
			cout<<"Selamat hasilnya adalah B. Kamu lulus!";
		}
			
			else if (hasil >= 70){
				cout<<"Hasilnya adalah C. Kamu harus ikut Semester Pendek.";
			}
				else if (hasil >= 60) {
					cout<<"Hasilnya adalah D. Kamu harus ngulang 1 Semester.";
				}
					else
					cout<<"Hasilnya adalah E. Kamu harus ngulang 1 Semester!!";
				}
