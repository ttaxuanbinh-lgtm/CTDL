#include <iostream> 
using namespace std;
int s = 0;
void deQuy(int n, int i) {
	if (i > n) {
		cout << "Tong s = 1 - 2 + 3 - 4 +... la: " << s << endl;
		return;
	}
	if (i % 2 == 0) s -= i;
	else s += i;
	deQuy(n, i + 1);
}

float deQuy1(int n, int a) {
	if (a > n) return 0;
	if (a % 2 == 0) return deQuy1(n, a + 1) - a;
	else return deQuy1(n, a + 1) + a;
}
int main() {
	int n;
	cout << "Nhap n can tinh s = 1 - 2 + 3 - 4 +... : ";
	cin >> n;
	deQuy(n, 1);
	cout << "Tong s = 1 - 2 + 3 - 4 +... la: " << deQuy1(n, 1);
	return 0;
}
