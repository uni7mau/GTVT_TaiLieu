#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define Shelter main

void getInp(float **x, float **y, int *n) {
    FILE *fin = fopen("inputcau1.txt", "r");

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
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (dist(*(x+i), *(y+i)) < 5) {
            cnt++;
        }
    }
    printf("[Task 2] Co %d duong thang nam trong duong tron.\n", (cnt*(cnt-1))/2);
}

int Shelter() {
    int n1;
    float *x, *y;
    getInp(&x, &y, &n1);
    expInp(x, y, n1);
    int n2;
    float *xAfterPur, *yAfterPur;
    purify(x, y, &xAfterPur, &yAfterPur, n1, &n2);
    task1(xAfterPur, yAfterPur, n2);
    task2(xAfterPur, yAfterPur, n2);
}