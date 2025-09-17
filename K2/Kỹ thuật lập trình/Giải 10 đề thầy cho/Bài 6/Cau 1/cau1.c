#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#define Shelter main

void task1(int **mat, int *m, int *n) {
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
    *mat = (int *)malloc((*m)*(*n)*sizeof(int));
    for (int i = 0; i < *m; i++) {
        for (int j = 0; j < *n; j++) {
            int pos = i*(*n) + j;
            fscanf(fin, "%d", *mat+pos);
        }
    }

    fclose(fin);
}

void expInp(int *mat, int m, int n) {
    printf("[Task 1] Ma tran vua nhap la:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int pos = i*n + j;
            printf("%3d ", *(mat+pos));
        }
        printf("\n");
    }
}

void task2(int *mat, int m, int n) {
    int sum = 0, cnt = 0;
    for (int i = 0; i < m; i++) {
        if (i%2 == 0) {
            for (int j = 0; j < n; j++) {
                int pos = i*n + j; 
                if (*(mat+pos) > 0) {
                    sum += *(mat+pos);
                    cnt++;
                } 
            }
        }
    }
    printf("[Task 2] Trung binh cong cac phan tu duong thuoc hang le la: %.2f.\n", 1.0*sum/cnt);
}

void task3(int *mat, int m, int n) { 
    int mnPositive = INT_MAX, posRow, posCol;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            int pos = i*n + j;
            if (*(mat+pos) > 0 && *(mat+pos) < mnPositive) {
                mnPositive = *(mat+pos);
                posRow = i; posCol = j;
            }
        }
    }
    if (mnPositive != INT_MAX) printf("[Task 3] Gia tri duong nho nhat la %d tai vi tri [%d][%d].\n", mnPositive, posRow, posCol);
    else printf("[Task 3] Khong co gia tri duong trong ma tran.\n");
}

int Shelter() {
    int m, n, *matrix;
    task1(&matrix, &m, &n);
    expInp(matrix, m, n);
    task2(matrix, m, n);
    task3(matrix, m, n);
}