#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Node{
	char giaTri[250];
	Node *tiep;
};
typedef struct Node node;

typedef struct stack stack;
Node *crNode() {
	Node *dau = NULL;

	
	char chuoi[250];

	while(true){
		Node *newNode = (Node*)malloc(sizeof(Node));
		printf("\n Nhap chuoi cac ky tu: ");
		fgets(chuoi, sizeof(chuoi), stdin);
		chuoi[strcspn(chuoi,"\n")] = '\0';
		strcpy(newNode->giaTri,chuoi);
		newNode->tiep = NULL;
		if (strcmp(chuoi, "0") == 0) {
			free(newNode);
			break;
		}
	
		if (dau == NULL) {
			dau = newNode;
		
		}
		else {
			Node *tam = dau;
			while(tam->tiep != NULL) {
				tam = tam->tiep;
			}
			tam->tiep = newNode;
		}
	}
	return dau;
}

Node *Stack(Node *dau) {

	Node *tam = dau;

	if (dau == NULL) {
		exit(0);
	}
	Node *newNode = (Node*)malloc(sizeof(Node));
	strcpy(newNode->giaTri, tam->giaTri);
	newNode->tiep = NULL;

	dau = newNode;
	tam = tam->tiep;
	while (tam != NULL) {
		Node *newNode = (Node*)malloc(sizeof(Node));
		strcpy(newNode->giaTri, tam->giaTri);
		newNode->tiep = dau;

		dau = newNode;
//		printf("%s\n", dau->giaTri);
//		Node *nutXoa = tam;
		tam = tam->tiep;
//		free(nutXoa);
	}
	return dau;
} 


void in (Node *dau) {
	Node *tam = dau;
	printf("\nDanh sach vua nhap la: ");
	int i;
	while(tam != NULL & i < 10) {
		printf("%s ->", tam->giaTri);
		tam = tam->tiep;
		i++;
	}
	printf("NULL");
}




int main(){
	Node *dau = crNode();

	if (dau == NULL) {
		printf("\nKhong co danh sach!");
		return 0;
	}
	in(dau);
	printf("\n Danh sach sau khi dao nguoc: ");
	dau = Stack(dau);
	in(dau);
//	printf("%s ->", dau->giaTri);
	return 0;
}





















