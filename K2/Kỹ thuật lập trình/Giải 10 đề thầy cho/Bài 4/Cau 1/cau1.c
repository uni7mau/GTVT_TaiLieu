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
    printf("[Infor] Ma tran da nhap la:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int pos = i*n + j;
            printf("%3d ", *(mat+pos));
        }
        printf("\n");
    }
}

void task2(int *mat, int n) {
    if (n <= 1) {
        printf("[Task 2] Ma tran khong co duong cheo.\n");
        return;
    }

    int sum = 0, cnt = 0;
    for (int i = 1; i < n; i++) {
        for (int j = n-i; j < n; j++) {
            int pos = i*n + j;
            sum += *(mat+pos);
            cnt++;
        }
    }
    printf("[Task 2] Trung binh cong cac phan tu nam duoi duong cheo chinh la: %.2f.\n", (1.0*sum)/cnt);
}

void task3(int *mat, int n) {
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            int pos = i*n + j;
            if (*(mat+pos) != 0) {
                printf("[Task 3] Khong la ma tran tam giac tren.\n");
                return;
            }
        }
    }

    printf("[Task 3] La ma tran tam giac tren.\n");
}

int Shelter() {
    int n, *mat;
    task1(&mat, &n);
    expInp(mat, n);
    task2(mat, n);
    task3(mat, n);
}