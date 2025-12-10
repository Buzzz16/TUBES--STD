#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED
#include <iostream>

using namespace std;

const int nmax = 5;
typedef struct node *adrnode;

struct aplikasi{
    string nama;
    int tahun;
    int rating;
    string platform[nmax];
    int jplatform;

};

struct bst{
    adrnode root;
};

struct node{
    aplikasi info;
    adrnode left;
    adrnode right;
};

void createtree(adrnode &root);
void createnewnode(string nama, int tahun, int rating);
void insertnode(adrnode &root, adrnode p);
adrnode searcNama(adrnode root, string nama);
adrnode searcplatform(adrnode root, string platform);
adrnode searchtahun(adrnode root, int tahun);
adrnode hapusaplikasi(adrnode root, string nama);
adrnode hapusplatform(adrnode root, string aplikasi, string platform);
int countaplikasi(adrnode root);
aplikasi getmaxrating(adrnode root);
aplikasi getminrating(adrnode root);
void inorder(adrnode root);
void postorder(adrnode root);
void preorder(adrnode root);
void levelorder(adrnode root);


#endif // TREE_H_INCLUDED
