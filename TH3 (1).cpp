#include <stdio.h>
#include <iostream>
#include <stdlib.h>
#include <string.h>
using namespace std;
struct Node {
	int data;
	Node *left;
	Node *right;
};
typedef struct Node Node;
Node* crNode(int value) {
	Node *newNode = (Node*)malloc(sizeof(Node));
	newNode->data = value;
	newNode->left = NULL;
	newNode->right = NULL;
	return newNode;
}

Node* insert(Node* root, int value) {
	if (root == NULL) {
		return crNode(value);
	}
	if(value < root->data) {
		root->left = insert(root->left, value);
	}
	else {
		root->right = insert(root->right, value);
	}
	return root;
}
void NLR(Node* root) {
	if (root == NULL) return;
	cout << root->data <<" ";
	NLR(root->left);
	NLR(root->right);

}
void LNR(Node* root) {
	if (root == NULL) return;
	LNR(root->left);	
	cout << root->data << " ";
	LNR(root->right);

}
void LRN(Node* root) {
	if (root == NULL) return;
	LRN(root->left);
	LRN(root->right);
	cout << root->data << " ";

}
void freeTree(Node* root) {
	if (root != NULL) {
		freeTree(root->left);
		freeTree(root->right);
		free(root);
	}
}
int demNode(Node* root) {
	if (root == NULL) return 0;
	if (root->left == NULL && root->right !=NULL || root->left != NULL && root->right == NULL) {
		return 1 + demNode(root->left) + demNode(root->right);
	}
	return demNode(root->left) +demNode(root->right);
} 
int level(Node* root, int cao) {
	if (root == NULL) return cao;
	else {
		level(root->left, cao + 1);
		level(root->right, cao + 1);
	}
	return level(root->left, cao + 1)>level(root->right, cao + 1)?level(root->left, cao + 1):level(root->right, cao + 1);
}
int demLa(Node* root) {
	
	if (root == NULL) {
		return 0;
	} 
	if (root->left == NULL && root->right == NULL) return 1;
	return 	demLa(root->left) + demLa(root->right);
}

//void mucLaX(Node* root, int &muc, int &la, int X) {
//	if (root == NULL) return;
//	if (root->data == X) {
//		la = demLa(root);
//		return;
//	}
//	muc ++;
//	if (root->data > X) mucLaX(root->left, muc, la, X);
//	else mucLaX(root->right, muc, la, X);
//}
int demchan = 0;
void demChan(Node* root) {
	if (root == NULL) return;
	if (root->data % 2 == 0) demchan += 1;
	demChan(root->left);
	demChan(root->right);
}

int main() {
	Node* root = NULL;
	int a[] = {21, 40, 10, 80, 60, 70, 30, 50, 100};
	int n = sizeof(a)/sizeof(a[0]);
	for (int i = 0; i < n; i++) {
		root = insert(root, a[i]);
	}
	cout << "\nIn theo NLR: ";
	NLR(root);
		cout << endl;
	cout << "\nIn theo LNR: ";
	LNR(root);
		cout << endl;
	cout << "\nIn theo LRN: ";
	LRN(root);
		cout << endl;
	int i = demNode(root);
	cout << "\nSo node chi co 1 nhanh la: ";
	cout << i ;
	cout << "\nChieu cao cua cay nhi phan tren la: " << level(root, 0);
//	int muc = 0;
//	int la = 0;
//	mucLaX(root, muc, la, 40);
//	cout << "\nMuc va la cua node co gia tri 40 la: " << muc << ", " <<  la;

	demChan(root);
	cout << "\nSo nut co gia tri chan la: " << demchan << endl; 
	freeTree(root);
	return 1;
}









