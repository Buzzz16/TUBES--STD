#include "tree.h"

void createtree(adrnode &root){
    root = nullptr;
}
void createnewnode(string nama, int tahun, int rating, string platform[], int jum){
    adrnode p;
    int i;
    p = new node;
    p->info.nama = nama;
    p->info.rating = rating;
    p->info.tahun = tahun
    for (i = 0, i < jum;i++){
        p->info.platform[i] = platform[i];
    }
    p->info.jplatform = i;
    p->left = nullptr;
    p->right = nullptr;

    return p;
}
void insertnode(adrnode &root, adrnode p){
    if (p->info.nama != root->info.nama){
        if (root == nullptr){
            root = p;
        }else if(p->info.nama < root->info.nama){
            insertnode(root->left, p);
        }else(p->info.nama > root->info.nama){
            insertnode(root->right, p);
        }
    }else{
        cout << "nama duplikat";
    }
}
adrnode searcNama(adrnode root, string nama){
    if(root == nullptr ||   root->info.nama == nama){
        return root;
    }
    if (nama < root->info.nama){
        searcNama(root->left, nama);
    }else{
        searcNama(root->right, nama);
    }
}
void searcplatform(adrnode root, string platform){
    if (root != nullptr){
        int found = 0;
        int i = 0;

        while(i < root->info.jplatform && found == 0){
            if (root->info.platform[i] == platform){
                found + 1
            }
            i++
        }
        if (found != 0){
            cout << root->info.nama << endl;
        }
        searcplatform(root->left, platform);
        searcplatform(root->right, platform);
    }
}
adrnode searchtahun(adrnode root, int tahun){
    if (root != nullptr){
        if(root->info.tahun == tahun){
            cout << root->info.nama << " tahun : " << root->info.tahun << endl;
        }
    searchtahun(root->left, tahun);
    searchtahun(root->right, tahun);
    }
}
adrnode hapusaplikasi(adrnode root, string nama);
adrnode hapusplatform(adrnode root, string aplikasi, string platform);
int countaplikasi(adrnode root){
    if(root == nullptr){
        return 0
    }
    return 1 + countaplikasi(root->left) + countaplikasi(root->right);
}
int searcgetmaxrating(adrnode root){
    adrnode x, kiri, kanan;
    if(root == nullptr){
        return 0;
    }
    x = root->info.rating;
    kiri = searcgetmaxrating(root->left);
    if(kiri > x){
        x = kiri;
    }
    kanan = searcgetmaxrating(root->right);
    if(kanan > x){
        x = kanan;
    }
    return x;
}
int searcgetminrating(adrnode root){
    adrnode x, kiri, kanan;
    if(root == nullptr){
        return 0;
    }
    x = root->info.rating;
    kiri = searcgetmaxrating(root->left);
    if(kiri < x){
        x = kiri;
    }
    kanan = searcgetmaxrating(root->right);
    if(kanan < x){
        x = kanan;
    }
    return x;

}
void printrating(adrnode root, int rating){
    if(root != nullptr){
        if(root->right == rating){
            cout << root->info.nama;
        }
        printmaxrating(root->left, rating);
        printmaxrating(root->right, rating);
    }
}
void inorder(adrnode root){
    if(root != nullptr){
        inorder(root->left);
        cout << root->info.nama;
        inorder(root->right);
    }
}
void postorder(adrnode root){
    if(root != nullptr){
        postorder(root->left);
        postorder(root->right);
        cout << root->info.nama;
    }
}
void preorder(adrnode root){
    if(root != nullptr){
        cout << root->info.nama;
        preorder(root->left);
        preorder(root->right);
    }
}
void levelorder(adrnode root);
