#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define Shelter main

struct sinhvienolp {
    char name[50];
    int score;
    char university;
};

void getInp(struct sinhvienolp **sv, int *n) {
    FILE *fin = fopen("input.txt", "r");
    fscanf(fin, "%d", n);
    *sv = (struct sinhvienolp*)malloc(*n*sizeof(struct sinhvienolp));
    for (int i = 0; i < *n; i++) {
        fgetc(fin);
        fgets((*sv+i)->name, 50, fin); 
        (*sv+i)->name[strlen((*sv+i)->name)-1] = '\0';
        fscanf(fin, "%d", &(*sv+i)->score);
        fgetc(fin);
        fscanf(fin, "%c", &(*sv+i)->university);
    }
    fclose(fin);
}

void expInp(struct sinhvienolp *sv, int n) {
    FILE *fout = fopen("output.txt", "w");
    fprintf(fout, "[Infor] Du lieu vua nhap: \n");
    for (int i = 0; i < n; i++) {
        fprintf(fout, "%s\n", (sv+i)->name);
        fprintf(fout, "%d\n", (sv+i)->score);
        fprintf(fout, "%c\n", (sv+i)->university);
    }
    fclose(fout);
}

void task1(struct sinhvienolp *sv, int n) {
    int sumA = 0, sumB = 0, sumC = 0, sumD = 0, checkA = 0, checkB = 0, checkC = 0, checkD = 0;
    for (int i = 0; i < n; i++) {
        char currUni = (sv+i)->university;
        if (currUni == 'A') {
            sumA += currUni;
            checkA = 1;
        } else if (currUni == 'B') {
            sumB += currUni;
            checkB = 1;
        } else if (currUni == 'C') {
            sumC += currUni;
            checkC = 1;
        } else if (currUni == 'D') {
            sumD += currUni;
            checkD = 1;
        }
    }

    printf("[Task 1] Thong ke so diem cac truong:\n");
    if (checkA == 1) printf("So diem cua truong A la: %d.\n", sumA);
    else printf("Khong co sinh vien truong A.\n");
    if (checkB == 1) printf("So diem cua truong B la: %d.\n", sumB);
    else printf("Khong co sinh vien truong B.\n");
    if (checkC == 1) printf("So diem cua truong C la: %d.\n", sumC);
    else printf("Khong co sinh vien truong C.\n");
    if (checkD == 1) printf("[Task1] So diem cua truong D la: %d.\n", sumD);
    else printf("Khong co sinh vien truong D.\n");

    int mxScore = sumA;
    if (sumB > sumA && sumB > sumC && sumB > sumD) mxScore = sumB;
    if (sumC > sumA && sumC > sumB && sumC > sumD) mxScore = sumC;
    if (sumD > sumA && sumD > sumB && sumD > sumC) mxScore = sumD;

    printf("Truong co tong diem cao nhat la: ");
    if (sumA == mxScore) printf("A ");
    if (sumB == mxScore) printf("B ");
    if (sumC == mxScore) printf("C ");
    if (sumD == mxScore) printf("D ");
    printf("\n");
}

void expOnePers(struct sinhvienolp sv) {
    printf("| %15s | %15d | %15c |\n", sv.name, sv.score, sv.university);
}

void task2(struct sinhvienolp *sv, int n) {
    int mxScore = (sv+0)->score;
    for (int i = 0; i < n; i++) {
        if ((sv+i)->score > mxScore) mxScore = (sv+i)->score;
    }

    printf("[Task 2] Danh sach sinh vien co diem cao nhat: \n");
    printf("-------------------------------------------------------\n");
    printf("| %15s | %15s | %15s |\n", "Ten", "Diem", "Truong");
    printf("-------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        if ((sv+i)->score == mxScore) {
            expOnePers(*(sv+i));
        }
    }
    printf("-------------------------------------------------------\n");
}

void task3(struct sinhvienolp *sv, int n) {
    FILE *fout = fopen("output.txt", "w");
    int mxScore = (sv+0)->score;
    for (int i = 0; i < n; i++) {
        if ((sv+i)->score > mxScore) {
            mxScore = (sv+i)->score;
        }
    }

    fprintf(fout, "[Task 3] Danh sach sinh vien co diem cao nhat: \n");
    fprintf(fout, "-------------------------------------------------------\n");
    fprintf(fout, "| %15s | %15s | %15s |\n", "Ten", "Diem", "Truong");
    fprintf(fout, "-------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        if ((sv+i)->score == mxScore) {
            fprintf(fout, "| %15s | %15d | %15c |\n", (sv+i)->name, (sv+i)->score, (sv+i)->university);
        }
    }
    fprintf(fout, "-------------------------------------------------------\n");

    fclose(fout);
}

int Shelter() {
    int n;
    struct sinhvienolp *sv;
    getInp(&sv, &n);
    expInp(sv, n);
    task1(sv, n);
    task2(sv, n);
    task3(sv, n);
}