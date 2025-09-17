#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define Shelter main

struct dangvien {
    char name[50];
    int yearOfBirth;
    int yearApply;
};

void task1(struct dangvien **dv, int *n) { 
    FILE *fin = fopen("input.txt", "r");
    
    fscanf(fin, "%d", n);
    *dv = (struct dangvien *)malloc((*n)*sizeof(struct dangvien));
    for (int i = 0; i < *n; i++) {
        fgetc(fin);
        fgets((*dv+i)->name, 50, fin); (*dv+i)->name[strlen((*dv+i)->name)-1] = '\0';
        fscanf(fin, "%d", &(*dv+i)->yearOfBirth);
        fscanf(fin, "%d", &(*dv+i)->yearApply);
    }

    fclose(fin);
}

void expOnePers(struct dangvien dv) {
    printf("| %15s | %15d | %15d |\n", dv.name, dv.yearOfBirth, dv.yearApply);
}

void expInp(struct dangvien *dv, int n) {
    printf("[Infor] Thong tin cac dang vien vua nhap la:\n");
    printf("-------------------------------------------------------\n");
    printf("| %15s | %15s | %15s |\n", "Ten", "Nam sinh", "Nam ket nap");
    printf("-------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        expOnePers(*(dv+i));
    }
    printf("-------------------------------------------------------\n");
}

int cmp(const void *a, const void *b) {
    struct dangvien *tmp1 = (struct dangvien *)a;
    struct dangvien *tmp2 = (struct dangvien *)b;
    return tmp1->yearApply > tmp2->yearApply;
}

void task2(struct dangvien *dv, int n) {
    qsort(dv, n, sizeof(struct dangvien), cmp);
    printf("[Task 2] Thong tin cac dang vien sau khi sap xep la:\n");
    printf("-------------------------------------------------------\n");
    printf("| %15s | %15s | %15s |\n", "Ten", "Nam sinh", "Nam ket nap");
    printf("-------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        expOnePers(*(dv+i));
    }
    printf("-------------------------------------------------------\n");
}

void task3(struct dangvien *dv, int n) {
    struct dangvien *dvAfterPur;
    dvAfterPur = (struct dangvien *)malloc(n*sizeof(struct dangvien));

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (2024 - (dv+i)->yearApply > 20) {
            *(dvAfterPur+cnt) = *(dv+i);
            cnt++;
        }
    }

    if (cnt == 0) printf("[Task 3] Khong co dang vien co so nam tuoi dang lon hon 20\n");
    else {
        printf("[Task 3] Thong tin cac dang vien co so nam tuoi dang lon hon 20 la:\ns");
        printf("-------------------------------------------------------\n");
        printf("| %15s | %15s | %15s |\n", "Ten", "Nam sinh", "Nam ket nap");
        printf("-------------------------------------------------------\n");
        for (int i = 0; i < cnt; i++) {
            expOnePers(*(dvAfterPur+i));
        }
        printf("-------------------------------------------------------\n");
    }
}

int Shelter() {
    int n;
    struct dangvien *dv;
    task1(&dv, &n);
    expInp(dv, n);
    task2(dv, n);
    task3(dv, n);
}