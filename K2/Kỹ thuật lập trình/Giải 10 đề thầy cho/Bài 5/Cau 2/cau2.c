#include<stdio.h>
#include<stdlib.h>
#define Shelter main

struct nhanvien {
    char name[50];
    int wage;
    int jobCode;
};

void task1(struct nhanvien **nv, int *n) { 
    printf("[Request] Nhap n: "); scanf("%d", n);
    *nv = (struct nhanvien *)malloc((*n)*sizeof(struct nhanvien));
    printf("[Request] Nhap thong tin cac nhan vien:\n");
    for (int i = 0; i < *n; i++) {
        printf("Ten nhan vien thu %d: ", i+1); fflush(stdin); gets((*nv+i)->name);
        printf("Luong nhan vien thu %d: ", i+1); scanf("%d", &(*nv+i)->wage);
        printf("Ma cong viec cua nhan vien thu %d: ", i+1); scanf("%d", &(*nv+i)->jobCode);
    }
}

void expInp(struct nhanvien *nv, int n) {
    printf("[Infor] Thong tin da doc:\n");
    for (int i = 0; i < n; i++) {
        printf("%15s %15d %15d\n", (nv+i)->name, (nv+i)->wage, (nv+i)->jobCode);
    }
}

int cmp(const void *a, const void *b) {
    struct nhanvien *tmp1 = (struct nhanvien *)a;
    struct nhanvien *tmp2 = (struct nhanvien *)b;
    return tmp1->jobCode > tmp2->jobCode;
}

void task2(struct nhanvien *nv, int n) {
    for (int i = 0; i < n-1; i++) {
        int sum = (nv+i)->wage;
        int cnt = 0;
        while ((nv+i)->jobCode == (nv+i+1)->jobCode) {
            sum += (nv+i+1)->wage;
            i++;
            cnt++;
        }
        printf("[Task 2] Trung binh luong nhan vien theo ma cong viec %d la: %.2f\n", (nv+i)->jobCode, 1.0*sum/(cnt+1));
    }
}

void task3(struct nhanvien *nv, int n) {
    FILE *fout = fopen("outputcau2.txt", "w");

    fprintf(fout, "%d\n", n);
    for (int i = 0; i < n; i++) {
        fprintf(fout, "%s\n%d\n%d\n", (nv+i)->name, (nv+i)->wage, (nv+i)->jobCode);
    }

    fclose(fout);
}

int Shelter() {
    int n;
    struct nhanvien *nv;
    task1(&nv, &n);
    expInp(nv, n);
    qsort(nv, n, sizeof(struct nhanvien), cmp);
    task2(nv, n);
}