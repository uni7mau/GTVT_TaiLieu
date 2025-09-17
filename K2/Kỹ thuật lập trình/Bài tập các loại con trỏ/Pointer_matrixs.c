#include<stdio.h>
#include<stdlib.h>

void nhap(int **mat, int *sz) {
    scanf("%d", sz);
    int size = (*sz)*(*sz);
    *mat = (int*)malloc(size*sizeof(int));
    for (int i = 0; i < *sz; i++) {
        for (int j = 0; j < *sz; j++) {
            int pos = i*(*sz) + j;
            scanf("%d", *mat+pos);
        }
    }
}

void xuat(int *mat, int sz) {
    printf("[INFO] Ma tran vua nhap:\n");
    for (int i = 0; i < sz; i++) {
        for (int j = 0; j < sz; j++) {
            int pos = i*sz + j;
            printf("[%d] ", *(mat+pos));
        }
        printf("\n");
    }
}

float avg_cal(int *mat, int sz) {
    float res = 0;
    int cnt = 0;
    for (int i = 1; i < sz; i++) {
        for (int j = sz-i; j < sz; j++) {
            int pos = i*sz + j;
            res += *(mat+pos);
            cnt++;
        }
    }
    if (cnt == 0) return 0;
    return res/cnt;
}

int check(int *mat, int sz) {
    for (int i = 1; i < sz; i++) {
        for (int j = 0; j < i; j++) {
            int pos = i*sz + j;
            if (*(mat+pos) != 0) return 0;
        }
    }
    for (int i = 0; i < sz-1; i++) {
        for (int j = i+1; j < sz; j++) {
            int pos = i*sz + j;
            if (*(mat+pos) != 0) return 1;
        }
    }
    return 0;
}

int checkSpare(int *mat, int sz) {
    int cnt = 0;
    for (int i = 0; i < sz; i++) {
        for (int j = 0; j < sz; j++) {
            int pos = i*sz + j;
            if (*(mat+pos) == 0) cnt++;
        }
    }
    if (cnt > (1.0*60/100)*(cnt)) return 1;
    else return 0;
}

int main() {
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    int *matrix, n;
    nhap(&matrix, &n);
    xuat(matrix, n);
    float task2 = avg_cal(matrix, n);
    printf("Trung binh cong cac so duoi duong cheo phu la: %.2f\n", task2);
    int task3 = check(matrix, n);
    if (task3 == 1) printf("La ma tran tam giac tren\n");
    else printf("Khong la ma tran tam giac tren\n");
    int task4 = checkSpare(matrix, n);
    if (task4 == 1) printf("La ma tran thua\n");
    else printf("Khong la ma tran thua\n");
}