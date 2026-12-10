#include <stdio.h>
#include <iostream>
#include <stdlib.h> 
using namespace std;
const char *s = "dayso.txt";
int n, a[100], c[100];
void read(){
	FILE *f = fopen(s, "r");
	if ( f == NULL) {
		cout << "Khong mo duoc file" ;
		return;
	}
	fscanf(f, "%d", &n);
	for (int i = 0; i < n; i++) {
		fscanf(f, "%d", &a[i]);
	}
	fclose(f);
}

void selectionSort(int tg) {
	int b[100];
	int swap;
	for (int i = 0; i < n; i++) {
		b[i] = a[i];
	}
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (tg >= 0) {
				if (b[i] > b[j]) {
				swap = b[i];
				b[i] = b[j];
				b[j] = swap;
			}
			}
			else {
				if (b[i] < b[j]) {
				swap = b[i];
				b[i] = b[j];
				b[j] = swap;
			}
			}
		}
	}
	if (tg >= 0) {
		cout << "selectionSort tu be den lon" << endl; 
	}
	else {
		cout << "selectionSort tu lon den be" << endl; 
	}
	for (int i = 0; i < n; i++) {
		cout << b[i] << " ";
	}
	cout << endl;
	for (int i = 0; i < n; i++) {
		c[i] = b[i];
	}
}
void insertionSort(int tg) {
	int b[100], swap;
	for (int i = 0; i < n; i++) {
		b[i] = a[i];
	}
	for (int i = 1; i < n; i ++) {
		swap = a[i];
		for (int j = i - 1; j >= 0; j--) {
			if (tg >= 0) {
				if (b[j] >= swap) {
				b[j + 1] = b[j];
				b[j] = swap;
			}
			else {
				break;
			}
			}
			else {
				if (b[j] < swap) {
				b[j + 1] = b[j];
				b[j] = swap;
			}
			else {
				break;
			}
			}
		}
	}	
	if (tg >= 0) {
		cout << "insertionSort tu be den lon" << endl; 
	}
	else cout << "insertionSort tu lon den be" << endl; 
	for (int i = 0; i < n; i++) {
		cout << b[i] << " ";
	}
	cout << endl;
}

void bubbleSort(int tg) {
	int b[100], swap;
	for (int i = 0; i < n; i++) {
		b[i] = a[i];
	}
	for (int i = n - 1; i >= 0; i--) {
		for (int j = 0; j < i; j++) {
			if (tg >= 0) {
				if (b[j] > b[j + 1]) {
				swap = b[j + 1];
				b[j + 1] = b[j];
				b[j] = swap;
			}
			}
			else {
				if (b[j] <= b[j + 1]) {
				swap = b[j + 1];
				b[j + 1] = b[j];
				b[j] = swap;
			}
			}
		}
	}
	if (tg >= 0) {
		cout << "bubbleSort tu be den lon" << endl; 
	}
	else cout << "bubbleSort tu lon den be" << endl; 
	for (int i = 0; i < n; i++) {
		cout << b[i] << " ";
	}
	cout << endl;
}
void quickSort (int low, int hight) {
	if (low == hight) {
		return;
	}
	int mid = (low + hight) / 2;
	
}
void tim(int x) {
	for (int i = 0; i < n; i++) {
		if (a[i] == x) {
			cout << "Vi tri phan tu can tim tuan tu tu day so chua sap xep la: " << i << endl;
			return;
		}
	}
}
void timNhiPhan(int x, int start, int end) {			// Mang phai dc sap xep san
	if (start > end) {
		cout << "-1";
		return;
	}
//	cout << start << end << endl;
	int mid = (start + end) / 2;
	if (c[mid] == x) {
		cout << "Vi tri phan tu can tim nhi phan tu lon den be la: " << mid << endl;
		return;
	}
	if (x > c[mid])	timNhiPhan(x, start, mid - 1);
	else timNhiPhan(x, mid + 1, end);
	
}
int main() {
	int x, swap;
	read();
	for (int i = 0; i < n; i++) {
		c[i] = a[i];
	}
	for (int j = 0; j < n; j++) {
		if (c[j] > c[j + 1]) {
				swap = c[j + 1];
				c[j + 1] = c[j];
				c[j] = swap;
		}
	}
	cout << "\n Day so chua sap xep la: "; 
	for(int i =0; i < n; i++) {
		cout << a[i] << " ";
	}
	cout << endl;
	selectionSort(0); cout << endl;
	selectionSort(-1); cout << endl;
	insertionSort(0); cout << endl;
	insertionSort(-1); cout << endl;
	bubbleSort(0); cout << endl;
	bubbleSort(-1); cout << endl;
	cout << "\n Nhap x can tim: ";
	cin >> x;
	tim(x);
	timNhiPhan(x, 0, n - 1);
	return 1;
}
