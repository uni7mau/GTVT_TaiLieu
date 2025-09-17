#include <stdio.h>
#include <stdlib.h> 
#include <math.h>
#define Shelter main

void getInp(float **x, float **y, int *n) {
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
    *x = (float *)malloc((*n)*sizeof(float));
    for (int i = 0; i < *n; i++) {
        fscanf(fin, "%f %f", (*x+i), (*y+i));
    }

    fclose(fin);
}

void expInp(float *x, float *y, int n) {
    printf("[Infor] Cac toa do da nhap la: ");
    for (int i = 0; i < n; i++) {
        printf("(%.1f,%.1f) ", *(x+i), *(y+i));
    }
    printf("\n");
}

void purify(float *x1, float *y1, float **x2, float **y2, int n1, int *n2) {
    *x2 = (float *)malloc(n1*sizeof(float));
    *y2 = (float *)malloc(n1*sizeof(float));
    int cnt = 0;
    for (int i = 0; i < n1; i++) {
        int check = 0;
        for (int j = 0; j < i; j++) {
            if (*(x1+i) == *(x1+j) && *(y1+i) == *(y1+j)) {
                check = 1;
                break;
            } 
        }
        if (check == 0) {
            *(*x2+cnt) = *(x1+i);
            *(*y2+cnt) = *(y1+i);
            cnt++;
        }
    }
    *n2 = cnt;
}

float dist(float x, float y) {
    return sqrt(x*x + y*y);
}

void task1(float *x, float *y, int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (dist(*(x+i), *(y+i)) < 5) {
            cnt++;
        }
    }
    printf("[Task 1] Co %d diem nam trong duong tron va %d diem nam ngoai duong tron.\n", cnt, n-cnt);
}

void task2(float *x, float *y, int n) {
    print("[Task 2] ");
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            if (*(x+i) + *(x+j) == 0 && *(y+i) + *(y+j) == 0) {
                cnt++;
                printf("\nCap doi xung thu %d: (%.1f;%.1f) (%.1f;%.1f)", cnt, *(x+i), *(y+i), *(x+j), *(y+j));
            }
        }
    }
    if (cnt == 0) printf("Khong co cap doi xung.");
}

int Shelter() {
    int n;
    float *x, *y;
    getInp(&x, &y, &n);
    expInp(x, y, n);
    task1(x, y, n);
    task2(x, y, n);
}