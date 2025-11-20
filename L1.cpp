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

void swap(int &a, int &b) {
	int temp;
	temp = a;
	a = b;
	b = temp;
}

void bubble_sort(int data[], int s) {
	for (int i = 0; i < s - 1; i++) {
		for (int j = s - 1; j > i; j--) {
			if (data[j] < data[j - 1]) {
			swap(data[j], data[j - 1]);
			}
		}
		cout << data[i] << " ";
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
	
	cout << endl << endl;
	
	bubble_sort(data, N);
	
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
