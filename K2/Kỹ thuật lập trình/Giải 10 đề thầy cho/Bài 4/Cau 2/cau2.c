#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define Shelter main

struct sinhvien {
    char name[50];
    char country[50];
    char rankedAcademic;
};

void task1(struct sinhvien **sv, int *n) {
    FILE *fin = fopen("inputcau2.txt", "r");

    fscanf(fin, "%d", n);
    *sv = (struct sinhvien *)malloc((*n)*sizeof(struct sinhvien));
    for (int i = 0; i < *n; i++) {
        fgetc(fin);
        fgets((*sv+i)->name, 50, fin); (*sv+i)->name[strlen((*sv+i)->name)-1] = '\0';
        fgets((*sv+i)->country, 50, fin); (*sv+i)->country[strlen((*sv+i)->country)-1] = '\0';
        fscanf(fin, "%c", &(*sv+i)->rankedAcademic);
    }

    fclose(fin);
}

void expOnePers(struct sinhvien sv) {
    printf("| %15s | %15s | %10c |\n", sv.name, sv.country, sv.rankedAcademic);
}

void expInp(struct sinhvien *sv, int n) {
    printf("[Infor] Thong tin %d sinh vien da nhap la: \n", n);
    printf("--------------------------------------------------\n");
    printf("| %15s | %15s | %10s |\n", "Ten", "Que quan", "Hoc luc");
    printf("--------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        expOnePers(*(sv+i));
    }
    printf("--------------------------------------------------\n");
}

int cmp(const void *a, const void *b) {
    struct sinhvien *tmp1 = (struct sinhvien *)a;
    struct sinhvien *tmp2 = (struct sinhvien *)b;
    return tmp1->rankedAcademic > tmp2->rankedAcademic;
}

void task2(struct sinhvien *sv, int n) {
    int cntA = 0, cntB = 0, cntC = 0;
    struct sinhvien *svA, *svB, *svC;
    svA = (struct sinhvien *)malloc(n*sizeof(struct sinhvien));
    svB = (struct sinhvien *)malloc(n*sizeof(struct sinhvien));
    svC = (struct sinhvien *)malloc(n*sizeof(struct sinhvien));

    for (int i = 0; i < n; i++) {
        int currRA = (sv+i)->rankedAcademic;
        if (currRA == 'A') {
            *(svA+cntA) = *(sv+i);
            cntA++;
        } else if (currRA == 'B') {
            *(svB+cntB) = *(sv+i);
            cntB++;
        } else {
            *(svC+cntC) = *(sv+i);
            cntC++;
        }
    }
    if (cntA == 0) printf("[Task 2] Khong co sinh vien co diem A\n");
    else {
        printf("[Task 2] Co %d sinh vien co diem A:\n", cntA);
        printf("--------------------------------------------------\n");
        for (int i = 0; i < cntA; i++) {
            expOnePers(*(svA+i));
        }
        printf("--------------------------------------------------\n");
    }
    if (cntB == 0) printf("[Task 2] Khong co sinh vien co diem B\n");
    else {
        printf("[Task 2] Co %d sinh vien co diem B:\n", cntB);
        printf("--------------------------------------------------\n");
        for (int i = 0; i < cntB; i++) {
            expOnePers(*(svB+i));
        }
        printf("--------------------------------------------------\n");
    }
    if (cntC == 0) printf("[Task 2] Khong co sinh vien co diem C\n");
    else {
        printf("[Task 2] Co %d sinh vien co diem C:\n", cntC);
        printf("--------------------------------------------------\n");
        for (int i = 0; i < cntC; i++) {
            expOnePers(*(svC+i));
        }
        printf("--------------------------------------------------\n");
    }
}

void task3(struct sinhvien *sv, int n) {
    printf("[Request] Nhap ten can tim: ");
    char req[50]; gets(req);
    for (int i = 0; i < n; i++) {
        if (strcmp((sv+i)->name, req) == 0) {
            printf("--------------------------------------------------\n");
            expOnePers(*(sv+i));
            printf("--------------------------------------------------\n");
            break;
        }
    }
}

int Shelter() {
    int n;
    struct sinhvien *sv;
    task1(&sv, &n);
    expInp(sv, n);
    qsort(sv, n, sizeof(struct sinhvien), cmp);
    task2(sv, n);
    task3(sv, n);
}