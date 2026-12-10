#include <stdio.h>
#include <stdlib.h>
struct Node {
	int giaTri;
	Node *tiep;
};
typedef struct Node Node;

int chanEnd (Node *dau) {
	Node *tam = dau;
	int kq = 0;
	while (tam != NULL) {
		if (tam->giaTri % 2 == 0) kq = tam->giaTri;
		tam = tam->tiep;
	}
	if (kq == 0){
		printf("\nKhong co so chan trong danh sach!!");
	} 
	else return kq;
}

int main() {
	Node *dau = NULL;
	while (true) {
		int x = 0;
		printf("\nNhap so nguyen: ");
		scanf("%d", &x);
		if (x == 0) {
			break;
		}
		Node *newNode = (Node *) malloc(sizeof(Node));
		newNode->giaTri = x;
		newNode->tiep = NULL;
		if (dau == NULL) {
			dau = newNode;
		}
		else {
			Node *tam = dau;
			while (tam->tiep != NULL) {
				tam = tam->tiep;
			}
			tam->tiep = newNode;
		}
	}
	if (dau == NULL) {
		printf("\nKhong co danh sach");
		return 0;
	}
	Node *tam = dau;
	printf("\nDanh sach vua nhap la: ");
	while (tam != NULL) {
		printf("%d ->", tam->giaTri);
		tam = tam->tiep;
	}
	printf("NULL");
	int kq = chanEnd(dau);
	printf("\nSo chan cuoi cung trong danh sach la: %d", kq);
	return 0;
}









