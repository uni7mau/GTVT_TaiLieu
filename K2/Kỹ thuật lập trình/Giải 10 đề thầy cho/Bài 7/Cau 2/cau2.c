#include<stdio.h>
#include<stdlib.h>
#define Shelter main 

struct nhanvien {
    char name[50];
    int wage;
    int jobCode;
};

void task1(struct nhanvien **nv, int *n) {
    printf("[Request] Nhap so luong nhan vien: ");
    scanf("%d", n);
    *nv = (struct nhanvien *)malloc((*n)*sizeof(struct nhanvien));
    printf("[Request] Nhap thong tin cac nhan vien:\n");
    for (int i = 0; i < *n; i++) {
        printf("Nhap ten nhan vien thu %d: ", i+1);
        fflush(stdin); gets((*nv+i)->name);
        printf("Nhap luong nhan vien thu %d: ", i+1);
        scanf("%d", &(*nv+i)->wage);
        printf("Nhap ma cong viec nhan vien thu %d: ", i+1);
        scanf("%d", &(*nv+i)->jobCode);
    }
}

void expOnePers(struct nhanvien nv) {
    printf("| %15s | %15d | %15d |\n", nv.name, nv.wage, nv.jobCode);
}

void expInp(struct nhanvien *nv, int n, int t) {
    printf("[Task %d] Thong tin %d nhan vien:\n", t, n);
    printf("-------------------------------------------------------\n");
    printf("| %15s | %15s | %15s |\n", "Ten", "Luong", "Ma cong viec");
    printf("-------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        expOnePers(*(nv+i));
    }
    printf("-------------------------------------------------------\n");
}

void task2(struct nhanvien *nv, int n) {
    FILE *fout = fopen("output.txt", "w");

    fprintf(fout, "%d\n", n);
    for (int i = 0; i < n; i++) {
        fprintf(fout, "%s\n%d\n%d\n", (nv+i)->name, (nv+i)->wage, (nv+i)->jobCode);
    }

    fclose(fout);
}

int cmp(const void *a, const void *b) {
    struct nhanvien *tmp1 = (struct nhanvien *)a;
    struct nhanvien *tmp2 = (struct nhanvien *)b;
    return tmp1->wage > tmp2->wage;
}

void task3(struct nhanvien *nv, int n) {
    qsort(nv, n, sizeof(struct nhanvien), cmp);
    expInp(nv, n, 3);
}

int Shelter() {
    int n;
    struct nhanvien *nv;
    task1(&nv, &n);
    expInp(nv, n, 1);
    task2(nv, n);
    task3(nv, n);
}