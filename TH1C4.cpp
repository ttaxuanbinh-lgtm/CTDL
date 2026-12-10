#include <iostream> 
using namespace std;
int tong = 0;
void deQuy(int n, int j) {
	if (j > n) {
		cout << "Tong s = 1! + 2! + 3! +... n! la: " << tong << endl;
		return;
	}
	int gt = 1;
	for (int i = 1; i <=j ; i++ ) {
		gt *= i;
	} 
	tong += gt;
	deQuy(n, j + 1);
}

float deQuy1(int n, int j) {
	if (j > n) return 0;
	int s = 1;
	for (int i = 1; i <= j ; i++ ) {
		s *= i;
	} 
	return deQuy1(n, j + 1) + s;
}


int main() {
	int n;
	cout << "Nhap n can tinh s = 1! + 2! + 3! +... n! : ";
	cin >> n;
	deQuy(n, 1);
	cout << "Tong s = 1! + 2! + 3! +... n! la: " << deQuy1(n, 1) << endl;
	return 0;
}
