#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define Shelter main

struct thisinh {
    char name[50];
    int score;
    char university;
};

void getInp(struct thisinh **ts, int *n) {
    FILE *fin = fopen("input.txt", "r");

    fscanf(fin, "%d", n);
    *ts = (struct thisinh *)malloc((*n)*sizeof(struct thisinh));
    for (int i = 0; i < *n; i++) {
        fgetc(fin);
        fgets((*ts+i)->name, 50, fin); (*ts+i)->name[strlen((*ts+i)->name)-1] = '\0';
        fscanf(fin, "%d ", &(*ts+i)->score);
        fscanf(fin, "%c", &(*ts+i)->university);
    }

    fclose(fin);
}

void expInp(struct thisinh *ts, int n) {
    printf("Danh sach sinh vien:\n");
    for (int i = 0; i < n; i++) {
        printf("|%15s|%10d|%10c|\n", (ts+i)->name, (ts+i)->score, (ts+i)->university);
    }
}

void task1(struct thisinh *ts, int n) {
    int sumA = 0, sumB = 0, sumC = 0, sumD = 0;
    for (int i = 0; i < n; i++) {
        char currUnivers = (ts+i)->university;
        int currScore = (ts+i)->score;
        if (currUnivers == 'A') sumA += currScore;
        else if (currUnivers == 'B') sumB += currScore;
        else if (currUnivers == 'C') sumC += currScore;
        else sumD += currScore;
    }

    int scoreMx;
    if (sumA > sumB && sumA > sumC && sumA > sumD) scoreMx = sumA;
    else if (sumB > sumA && sumB > sumC && sumB > sumD) scoreMx = sumB;
    else if (sumC > sumA && sumC > sumB && sumC > sumD) scoreMx = sumC;
    else scoreMx = sumD;

    printf("[Task 1] Cac truong co diem cao nhat la: ");
    if (sumA == scoreMx) printf("A ");
    if (sumB == scoreMx) printf("B ");
    if (sumC == scoreMx) printf("C ");
    if (sumD == scoreMx) printf("D ");
    printf("\n");
}

void task2(struct thisinh *ts, int n) {
    int scoreMx = -1;
    for (int i = 0; i < n; i++) {
        if ((ts+i)->score > scoreMx) scoreMx = (ts+i)->score;
    }
    printf("[Task 2] Thi sinh co diem cao nhat la: %d\n", scoreMx);
    printf("Danh sach sinh vien co diem cao nhat:\n");
    for (int i = 0; i < n; i++) {
        if ((ts+i)->score == scoreMx) {
            printf("|%15s|%10d|%10c|\n", (ts+i)->name, (ts+i)->score, (ts+i)->university);
        }
    }
}

int Shelter() {
    int n;
    struct thisinh *ts;
    getInp(&ts, &n);
    expInp(ts, n);
    task1(ts, n);
    task2(ts, n);
}