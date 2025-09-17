#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#define Shelter main

void task1(int **matrix, int *n, int *m) {
    FILE *fin = fopen("inp.txt", "r");
    fscanf(fin, "%d %d", n, m);
    *matrix = (int*)malloc(((*n)*(*m))*sizeof(int));
    for (int i = 0; i < *n; i++) {
        for (int j = 0; j < *m; j++) {
            int pos = i*(*m) + j;
            fscanf(fin, "%d", *matrix+pos);
        }
    }
    fclose(fin);
}

void expInp(int *matrix, int n, int m) {
    printf("[Infor] Thong tin ma tran vua nhap: \n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int pos = i*m + j;
            printf("%3d ", *(matrix+pos));
        }
        printf("\n"); 
    }
}

float tbc(int *mat, int n, int m) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int pos = i*m+j;
            sum += *(mat+pos);
        }
    }
    return sum/(n*m);
}

void task2(int *mat, int n, int m, float avg) {
    int sum = 0, check = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int pos = i*m+j;
            if (*(mat+pos) > avg) {
                check = 1;
                sum += *(mat+pos);
            }
        }
    }
    if (check == 0) printf("[Task 2] Khong co gia tri lon hon trung binh cong."); 
    else printf("[Task 2] Tong cac phan tu co gia tri lon hon trung binh cong (%.2f) la: %d.", avg, sum);
    printf("\n");
}

void task3(int *mat, int n, int m) {
    int mnVal = INT_MIN;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int pos = i*m + j;
            if (*(mat+pos) < 0 && *(mat+pos) > mnVal) {
                mnVal = *(mat+pos);
            }
        }
    }

    if (mnVal == 0) printf("[Task 3] Khong co gia tri am trong ma tran.");
    else {
        printf("[Task 3] Gia tri am lon nhat la %d tai vi tri: ", mnVal);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                int pos = i*m + j;
                if (*(mat+pos) == mnVal) {
                    printf("[%d][%d] ", i+1, j+1);
                } 
            }
        }
    }

}

int Shelter() {
    int *p, n, m;
    task1(&p, &n, &m);
    expInp(p, n, m);
    float avg = tbc(p, n, m);
    task2(p, n, m, avg);
    task3(p, n, m);
}