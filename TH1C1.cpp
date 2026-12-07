#include <iostream>
using namespace std;
//int i = 1;
float s = 0;
void deQuy(int n, int i) {
	if (i > n) {
		cout << "Tong s = 1 + 1/2 + ... + 1/n la: " << s << endl;
		return;
	}
	s += (1.0 / i);
	deQuy(n, i + 1);
}

float deQuy1(int n, int a) {
	if (a > n) return 0;
	return deQuy1(n, a + 1) + (1.0 / a);
}
int main() {
	int n;
	cout << "Nhap n can tinh s = 1 + 1/2 + ... + 1/n: ";
	cin >> n;
//	deQuy(n, 1);
//	cout << "Tong s = 1 + 1/2 + ... + 1/n la: " << deQuy1(n, 1);
//	return 0;
//}
