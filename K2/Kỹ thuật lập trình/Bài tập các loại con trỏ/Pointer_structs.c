#include <stdio.h>
#include <stdlib.h>

struct coordinate{
    float x;
    float y;
};

void nhap(struct coordinate **cr, int *n){
    printf("Nhap so diem: ");
    scanf("%d", n);
    *cr = (struct coordinate*)malloc((*n)*sizeof(struct coordinate));
    
    for (int i = 0; i < *n; i++){
        printf("Nhap toa do thu %d: ", i+1);
        scanf("%f %f", &((*cr+i)->x), &((*cr+i)->y));
    }
}

void xuat(struct coordinate *cr, int n){
    printf("Toa do cac diem vua nhap:\n");
    for (int i = 0; i < n; i++){
        printf("(%.2f,%.2f) ", (cr+i)->x, (cr+i)->y);
    }
}

int main(){
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    struct coordinate *coor;
    int n;
    nhap(&coor, &n);
    xuat(coor, n);
}