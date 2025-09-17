#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define Shelter main

struct sinhvien {
    char name[50];
    float mark;
    char university;
};

void task1(struct sinhvien  **sv, int *n) {
    FILE *fin = fopen("input.txt", "r");
    
    fscanf(fin, "%d", n);
    *sv =  (struct sinhvien *)malloc((*n)*sizeof(struct sinhvien));
    for (int i = 0; i < *n; i++) {
        fgetc(fin);
        fgets((*sv+i)->name, 50, fin); (*sv+i)->name[strlen((*sv+i)->name)-1] = '\0';
        fscanf(fin, "%f ", &(*sv+i)->mark);
        fscanf(fin, "%c", &(*sv+i)->university);
    }

    fclose(fin);
}

void expOnePers(struct sinhvien sv) { 
    printf("| %15s | %5.1f | %5c |\n", sv.name, sv.mark, sv.university);
}

void expInp(struct sinhvien *sv, int n) {
    printf("[Task 1] Thong tin cac sinh vien vua nhap:\n");
    printf("-----------------------------------\n");
    printf("| %15s | %5s | %5s |\n", "Ten", "Diem", "Truong");
    printf("-----------------------------------\n");
    for (int i = 0; i < n; i++) {
        expOnePers(*(sv+i));
    }
    printf("-----------------------------------\n");
}

void task2(struct sinhvien *sv, int n) {
    float sumA = 0, sumB = 0, sumC = 0;
    for (int i = 0; i < n; i++) {
        float currMark = (sv+i)->mark;
        char currUni = (sv+i)->university;
        if (currUni == 'A') sumA += currMark;
        else if (currUni == 'B') sumB += currMark;
        else sumC += currMark;
    }

    float mxMark = sumA > sumB ? sumA : sumB;
    mxMark = mxMark > sumC ? mxMark : sumC;

    printf("[Task 2] Cac truong co tong diem lon nhat (%.1f) la: ", mxMark);
    if (sumA == mxMark) {
        printf("A ");
    }
    if (sumB == mxMark) {
        printf("B ");
    }
    if (sumC == mxMark) {
        printf("C ");
    }
    printf("\n");
}

int cmp(const void *a, const void *b) {
    struct sinhvien *tmp1 = (struct sinhvien *)a;
    struct sinhvien *tmp2 = (struct sinhvien *)b;
    return tmp1->mark < tmp2->mark;
}

void task3(struct sinhvien *sv, int n) {
    qsort(sv, n, sizeof(struct sinhvien), cmp);
    printf("[Task 3] Sinh vien co diem cao nhat: \n");
    printf("-----------------------------------\n");
    expOnePers(*(sv+0));
    printf("-----------------------------------\n");
}

int Shelter() {
    int n;
    struct sinhvien *sv;
    task1(&sv, &n);
    expInp(sv, n);
    task2(sv, n);
    task3(sv, n);
}