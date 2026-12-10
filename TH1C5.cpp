#include <iostream>
using namespace std;
int dem = 0;
int N;
void dem1(int n) {
	if (n != 0) {
		dem += 1;
		dem1( n / 10);
	}
	else cout << "\n So luong chu so cua " << N <<" la: " << dem <<endl;
	return;
}

int dem2( int n) {
	if (n == 0) return 0;
	return dem2(n / 10) + 1;
}

int main() {
	int n;
	cout << "Nhap so n can tim so luong chu so: ";
	cin >> n;
	N = n;
	dem1(n);
	cout << "\n So luong chu so cua " << n << " la: " << dem2(n) <<endl;
	return 0;
}
