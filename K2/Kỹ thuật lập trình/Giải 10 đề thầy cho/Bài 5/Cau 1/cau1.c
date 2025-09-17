#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define Shelter main

void task1(float **x, float **y, int *n) {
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
    *y = (float *)malloc((*n)*sizeof(float));
    for (int i = 0; i < *n; i++) {
        fscanf(fin, "%f %f", *x+i, *y+i);
    }

    fclose(fin);
}

void expInp(float *x, float *y, int n) {
    printf("[Infor] Toa do diem da doc: ");
    for (int i = 0; i < n; i++) {
        printf("(%.1f;%.1f) ", *(x+i), *(y+i));
    }
    printf("\n");
}

float dist(float x, float y) {
    return sqrt(x*x + y*y);
}

void task2(float *x, float *y, int n) {
    float mxDist = -1;
    float mxX, mxY;
    for (int i = 0; i < n; i++) {
        float curDist = dist(*(x+i), *(y+i));
        if (curDist > mxDist) {
            mxDist = curDist;
            mxX = *(x+i);
            mxY = *(y+i);
        }
    }
    printf("[Task 2] Toa do cua diem xa goc toa do nhat la: (%.1f;%.1f).\n", mxX, mxY);
}

void task3(float *x, float *y, int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (*(x+i) < 0 && *(y+i) < 0) {
            cnt++;
        }
    }
    int lineQty = (cnt*(cnt-1))/2;
    if (cnt != 0) printf("[Task 3] Co %d duong thang nam trong goc phan tu thu 3.\n", lineQty);
    else printf("[Task 3] Khong co duong thang nao nam trong goc phan tu thu 3.\n");
}

int Shelter() {
    int n;
    float *x, *y;
    task1(&x, &y, &n);
    expInp(x, y, n);
    task2(x, y, n);
    task3(x, y, n);
}