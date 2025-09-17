#include<stdio.h>
#include<stdlib.h>
#define Shelter main

void task1(int **mat, int *n) {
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

    fscanf(fin, "%d", n);
    *mat = (int *)malloc((*n)*(*n)*sizeof(int));
    for (int i = 0; i < *n; i++) {
        for (int j = 0; j < *n; j++) {
            int pos = i*(*n) + j;
            fscanf(fin, "%d", *mat+pos);
        }
    }

    fclose(fin);
}

void expInp(int *mat, int n) {
    printf("[Task 1] Ma tran vua nhap la:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int pos = i*n + j;
            printf("%3d ", *(mat+pos));
        }
        printf("\n");
    }
}

void task2(int *mat, int n) {
    int check = 0;
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            int pos = i*n + j;
            if (*(mat+pos) != 0) {
                check = 1;
                break;
            }
        }
        if (check == 1) break;
    }
    if (check == 1) printf("[Task 2] Khong phai la ma tran tam giac tren.\n");
    else printf("[Task 2] La ma tran tam giac tren.\n");
}

void task3(int *mat, int n) {
    int cntZero = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int pos = i*n + j;
            if (*(mat+pos) == 0) cntZero++;
        }
    }
    if (cntZero >= 0.6*n*n) printf("[Task 3] La ma tran thua.\n");
    else printf("[Task 3] Khong phai ma tran thua.\n");
}

int Shelter() {
    int n, *matrix;
    task1(&matrix, &n);
    expInp(matrix, n);
    task2(matrix, n);
    task3(matrix, n);
}