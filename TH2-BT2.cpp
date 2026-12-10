#include <stdio.h>
#include <stdlib.h>
struct Node{
	float giaTri;
	Node *tiep;
};
typedef struct Node Node;
//Node* crNode (float x){
//	Node *newNode = (Node*)malloc(sizeof(Node));
//	if (newNode == NULL) return NULL;
//	newNode->giaTri = x;
//	newNode->tiep = NULL;
//	return newNode;
//}
float duongMin(Node *dau) {
	if (dau == NULL) return NULL;
	Node *tamT = dau;
	float kq = dau->giaTri;
	int kiemTra = 0;
	while (tamT != NULL) {
		if (tamT->giaTri > 0) kiemTra++;
		tamT = tamT->tiep;
	}
	if (kiemTra == 0) {
		printf("\n Danh sach khong co so duong");
		exit(0);
	}
	Node *tam = dau;
	while (tam != NULL) {
		if (kq > tam->giaTri && tam->giaTri > 0) kq = tam->giaTri;
		tam = tam->tiep;
	}
	return kq;
}
Node* crNode (float x){
	Node *newNode = (Node*)malloc(sizeof(Node));
	if (newNode == NULL) return NULL;
	newNode->giaTri = x;
	newNode->tiep = NULL;
	return newNode;
}
Node* nhap () {
	Node *dau = NULL;
	float x;
	while (true) {
		printf(" Nhap cac so thuc: ");
		scanf("%f", &x);
		if (x == 0) break;
		Node *newNode = crNode(x);
		if (dau == NULL){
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
	return dau;
}

//Node* nhap() {
//	Node *dau = NULL;
//	int giatri;
//	while(true) {
//		printf("\n Nhap gia tri: ");
//		scanf("%d", &giatri);
//		if (giatri == 0) break;
//		Node *newNode = (Node*)malloc(sizeof(Node));
//		newNode->giaTri = giatri;
//		newNode->tiep = NULL;
//		if (dau == NULL) {
//			dau = newNode;
//		}
//		else {
//			Node *tam = dau;
//		while (tam->tiep != NULL) {
//			tam = tam->tiep;
//		}
//		tam->tiep = newNode;
//		}
//	}
//	return dau;
//}
Node* in(Node *dau){
	Node* tam = dau;
	while (tam != NULL) {
		printf("%f ->", tam->giaTri);
		tam = tam->tiep;
	}
	printf("NULL");
}
int main() {
	float x,kq;
	Node* dau = NULL;

//	while (true) {
//		printf(" Nhap cac so thuc: ");
//		scanf("%f", &x);
//		if (x == 0) break;
//		Node *newNode = crNode(x);
//		if (dau == NULL){
//			dau == newNode;
//		}
//		else {
//			Node *tam = dau;
//			while (tam->tiep != NULL) 
//				tam = tam->tiep;
//			tam->tiep = newNode;
//		}
//	}
	dau = nhap();
	printf("\nDanh sach vua nhap la: ");
	in(dau);
	kq = duongMin(dau);
	printf("\nSo duong nho nhat trong danh sach la: %f", kq);
}



