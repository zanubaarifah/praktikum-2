#include <iostream>
using namespace std;
int main(){
	int barisawal = 5;
	int totalakhir = 0;
	for (int i = 0; i < barisawal; i++) {
		int jumlahbaris = 0;
		int angkagenap = 10;
		for (int j = 0; j < (barisawal - i); j++) {
			cout<<angkagenap;
			jumlahbaris += angkagenap;
			if (j < (barisawal -i) -1){
				cout<<" + ";
			}else {
				cout<<" = "<<jumlahbaris;
			}
			angkagenap -= 2;
		}
		totalakhir += jumlahbaris;
		cout <<endl;
	}
	cout<<"___________+"<<endl;
	cout<<totalakhir<<endl;
	return 0;
}
