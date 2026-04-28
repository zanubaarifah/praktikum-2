#include <iostream>
using namespace std;

int main() {
	int baris = 5;
	for (int i = 1; i <= baris; i++) {
		long long hasil = 1;
		for (int j = 1; j <= i; j++) {
			int ganjil = (j * 2) - 1;
			hasil *= ganjil;
			cout << ganjil;
			if (j < i) cout << " * ";
		}
		cout << " = " << hasil << endl;
	}
	return 0;
	
}
