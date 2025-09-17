#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#define Shelter main

void getInp(int **mat, int *m, int *n) {
    FILE *fin;
    int check = 0;
    while (check == 0) {
        char fileName[50];
        printf("[Request] Nhap ten file: "); scanf("%s", fileName);
        if ((fin = fopen(fileName, "r")) == NULL) printf("[Infor] Khong tim thay file, moi nhap lai.\n");
        else {
            fin = fopen(fileName, "r");
            printf("[Infor] Doc file thanh cong.\n");
            check = 1;
        }
    }

    fscanf(fin, "%d %d", m, n);
    *mat = (int*)malloc((*n)*(*m)*sizeof(int));
    for (int i = 0; i < *m; i++) {
        for (int j = 0; j < *n; j++) {
            int pos = i*(*n) + j;
            fscanf(fin, "%d ", *mat+pos);
        }
    }

    fclose(fin);
}

void task1(int *mat, int m, int n) {
    printf("[Task 1] Ma tran da nhap:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int pos = i*n + j;
            printf("%3d ", *(mat+pos));
        }
        printf("\n");
    }
}

void task2(int *mat, int m, int n) {
    int sum = 0, cnt  = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int pos =  i*n + j;
            if (*(mat+pos)%2 == 0 && *(mat+pos)%3 == 1) {
                sum += *(mat+pos);
                cnt++;
            }
        }
    }
    if (cnt != 0) printf("[Task 2] Trung binh cong cac so chan chia 3 du 1: %.2f\n", 1.0*sum/cnt);
    else printf("[Task 2] Khong co so chan chia 3 du 1 trong ma tran.\n");
}

void task3(int *mat, int m, int n) {
    for (int i = 0; i < m; i++) {
        int sum = 0;
        for (int j = 0; j < n; j++) {
            int pos = i*n + j;
            sum += *(mat+pos);
        }
        printf("[Task 3] Tong cua hang %d la: %d\n", i+1, sum);
    }
}

void task4(int *mat, int m, int n) {
    FILE *fout = fopen("out.txt", "w");

    fprintf(fout, "[Task 4] Ma tran: \n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int pos = i*n + j;
            fprintf(fout, "%3d ", *(mat+pos));
        }
        fprintf(fout, "\n");
    }

    fclose(fout);
}

int Shelter() {
    int m, n;
    int *matrix;
    getInp(&matrix, &m, &n);
    task1(matrix, m, n);
    task2(matrix, m, n);
    task3(matrix, m, n);
    task4(matrix, m, n);
}