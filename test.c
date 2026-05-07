#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int ma;
    char ten[50];
    char congty[50];
    float luong;
} HuongDanVien;

typedef struct Node {
    HuongDanVien data;
    struct Node *left;
    struct Node *right;
} Node;

typedef Node* Tree;

void init(Tree *T) {
    *T = NULL;
}

Node* createNode(HuongDanVien x) {
    Node* p = (Node*)malloc(sizeof(Node));
    p->data = x;
    p->left = p->right = NULL;
    return p;
}

void insertNode(Tree *T, HuongDanVien x) {
    if (*T == NULL) {
        *T = createNode(x);
        return;
    }
    if (x.ma < (*T)->data.ma)
        insertNode(&(*T)->left, x);
    else if (x.ma > (*T)->data.ma)
        insertNode(&(*T)->right, x);
}

void duyetNLR(Tree T) {
    if (T != NULL) {
        printf("Ma: %d | Ten: %s | Cong ty: %s | Luong: %.2f\n",
               T->data.ma, T->data.ten, T->data.congty, T->data.luong);
        duyetNLR(T->left);
        duyetNLR(T->right);
    }
}

Node* search(Tree T, int ma) {
    if (T == NULL) return NULL;
    if (T->data.ma == ma)
        return T;
    else if (ma < T->data.ma)
        return search(T->left, ma);
    else
        return search(T->right, ma);
}

HuongDanVien nhap() {
    HuongDanVien x;
    printf("Nhap ma: ");
    scanf("%d", &x.ma);
    getchar();

    printf("Nhap ten: ");
    fgets(x.ten, 50, stdin);
    x.ten[strcspn(x.ten, "\n")] = 0;

    printf("Nhap cong ty: ");
    fgets(x.congty, 50, stdin);
    x.congty[strcspn(x.congty, "\n")] = 0;

    printf("Nhap luong: ");
    scanf("%f", &x.luong);

    return x;
}

void luongLonHon20(Tree T) {
    if (T != NULL) {
        if (T->data.luong >= 20)
            printf("%s - %.2f\n", T->data.ten, T->data.luong);
        luongLonHon20(T->left);
        luongLonHon20(T->right);
    }
}

int timCongTy(Tree T) {
    if (T == NULL) return 0;
    if (strcmp(T->data.congty, "Du lich 5 sao") == 0)
        return 1;
    return timCongTy(T->left) || timCongTy(T->right);
}

float maxLuong(Tree T) {
    if (T == NULL) return 0;
    float max = T->data.luong;
    float l = maxLuong(T->left);
    float r = maxLuong(T->right);
    if (l > max) max = l;
    if (r > max) max = r;
    return max;
}

void inLuongMax(Tree T, float max) {
    if (T != NULL) {
        if (T->data.luong == max)
            printf("%s - %.2f\n", T->data.ten, T->data.luong);
        inLuongMax(T->left, max);
        inLuongMax(T->right, max);
    }
}

int main() {
    Tree T;
    init(&T);

    int n;
    printf("Nhap so luong huong dan vien: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nNhap HDV thu %d:\n", i + 1);
        HuongDanVien x = nhap();
        insertNode(&T, x);
    }

    printf("\nDanh sach huong dan vien:\n");
    duyetNLR(T);

    int ma;
    printf("\nNhap ma can tim: ");
    scanf("%d", &ma);

    Node* kq = search(T, ma);
    if (kq != NULL)
        printf("Tim thay: %s - %.2f\n", kq->data.ten, kq->data.luong);
    else
        printf("Khong tim thay!\n");

    printf("\nLuong >= 20 trieu:\n");
    luongLonHon20(T);

    if (timCongTy(T))
        printf("\nCo nguoi thuoc cong ty Du lich 5 sao\n");
    else
        printf("\nKhong co cong ty Du lich 5 sao\n");

    float max = maxLuong(T);
    printf("\nNguoi co luong cao nhat:\n");
    inLuongMax(T, max);

    return 0;
}