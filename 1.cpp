#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int cari_sekuensial(int data[], int s, int cari) {
	bool ketemu;
	int i = 0;

	ketemu = false;
	while ((i < s) && !(ketemu)) {
		ketemu = (data[i++] == cari);
	}

	if (ketemu) {
		return i;
		} else {
	return -1 * i;
	}
}

int main(){
	int N = 1000;
	int data[N];
	
	srand(time(0));
	for (int i=0; i<N; i++){
		data[i] = rand() % 1000;
	cout << data[i] << " ";
	}
	
	cout << endl;
	
	int n;
	int cariAngka[10];
	cout << endl << "Hasil Pencarian: " << endl;
	for (int i = 0; i<10; i++) {
		cout << "Isi angka yang ingin dicari: " << endl;
		cin >> cariAngka[i];
		
		int langkah = cari_sekuensial(data, N, cariAngka[i]);
		cout << "Dicari: " << cariAngka[i] << endl;
		cout << "Langkah: " << langkah << endl << endl;
	}
}
