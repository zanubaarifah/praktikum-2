#include <iostream>
using namespace std;

int main(){
	//jumlah baris
	for (int i = 1; i <= 5; i++) {
		int sum =0;
		for(int j = 1; j <= i; j++) {
			int bil =j*2;
			sum += bil;
			cout<<bil;
			if (j < i) cout<<" + ";
	}
		
		cout<<" = "<<sum<<endl;
	}
	return 0;
}
