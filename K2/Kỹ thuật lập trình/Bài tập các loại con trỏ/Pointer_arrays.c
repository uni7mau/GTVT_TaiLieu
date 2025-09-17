#include <stdio.h>
#include <stdlib.h>

void nhap(int **arr, int *n){
    printf("Nhap n: ");
    scanf("%d", n);
    *arr = (int*)malloc((*n)*sizeof(int));
    for (int i = 0; i < *n; i++){
        printf("Nhap so thu %d: ", i+1);
        scanf("%d", *arr+i);
    }
}

void xuat(int *arr, int n){
    printf("Day so vua nhap: ");
    for (int i = 0; i < n; i++){
        printf("%d ", *(arr+i));
    }
}

int main(){
    int *arr;
    int n;
    nhap(&arr, &n);
    xuat(arr, n);
}