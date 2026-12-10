#include <stdio.h>
#include <stdlib.h>
#include <iostream>
using namespace std;
struct Node {
	int giaTri;
	Node *tiep;
};
typedef struct Node Node;
Node *nhiPhan(Node *dau, int &n) {

	while(n != 0) {
		Node *newNode = (Node*)malloc(sizeof(Node));
		if (n % 2 == 1) {
		newNode->giaTri = 1;
	}
	else {
		newNode->giaTri = 0;
	}
	if (dau == NULL) {
		newNode->tiep = NULL;
		dau = newNode;
	}
	else {
		newNode->tiep = dau;
		dau = newNode;
	}
	n = n / 2;
	}
	return dau; 
}


void in(Node *dau){
	Node *tam = dau;
	while (tam != NULL) {
		cout << tam->giaTri << " -> ";
		tam = tam->tiep;
	}
	cout << "NULL" ;
}
int main() {
	int n;
	Node *dau = NULL;
	cout << "\nNhap: ";
	cin >> n;


	dau = nhiPhan(dau, n);
	in(dau);
	return 1;
}










