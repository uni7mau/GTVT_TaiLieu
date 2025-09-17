#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#define Shelter main 

void task1 (float **x, float **y, int *n) { 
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
        fscanf(fin, "%f %f", (*x+i), (*y+i));
    }

    fclose(fin);
}

void purify(float *x, float *y, int n1, float **xAfterPur, float **yAfterPur, int *n2) { 
    *xAfterPur = (float*)malloc(n1*sizeof(float));
    *yAfterPur = (float*)malloc(n1*sizeof(float));
    int cnt = 0;
    for (int i = 0; i < n1; i++) {
        int check = 0;
        for (int j = 0; j < i; j++) {
            if (*(x+i) == *(x+j) && *(y+i) == *(y+j)) {
                check = 1;
                break;
            }
        }
        if (check == 0) {
            *(*xAfterPur+i) = *(x+i);
            *(*yAfterPur+i) = *(y+i);
            cnt++;;
        }
    }
    *n2 = cnt;
}

void expInp(float *x, float *y, int n) {
    printf("[Task 1] Cac toa do da doc: ");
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
    for (int i = 0; i < n; i++) {
        float currDist = dist(*(x+i), *(y+i));
        if (currDist > mxDist) mxDist = currDist;
    }

    printf("[Task 2] Diem/cac diem o xa goc toa do nhat la: ");
    for (int i = 0; i < n; i++) {
        float currDist = dist(*(x+i), *(y+i));
        if (currDist == mxDist) {
            printf("(%.1f;%.1f) ", *(x+i), *(y+i));
        }
    }
    printf("\n");
}

void task3(float *x, float *y, int n) {
    int cntNegativeY = 0, cntPositiveY = 0, cntZero = 0;
    for (int i = 0; i < n; i++) {
        if (*(y+i) < 0) {
            cntNegativeY++;
        } else if (*(y+i) > 0) {
            cntPositiveY++;
        } else cntZero++;
    }

    int res = (cntNegativeY*cntPositiveY) + cntZero*(cntNegativeY+cntPositiveY);
    printf("[Task 3] So doan thang cat truc hoanh la %d\n", res);   
}

int Shelter() {
    int n;
    float *x, *y;
    task1(&x, &y, &n);
    expInp(x, y, n);
    int n2;
    float *xAfterPur, *yAfterPur;
    purify(x, y, n, &xAfterPur, &yAfterPur, &n2);
    task2(xAfterPur, yAfterPur, n2);
    task3(xAfterPur, yAfterPur, n2);
}