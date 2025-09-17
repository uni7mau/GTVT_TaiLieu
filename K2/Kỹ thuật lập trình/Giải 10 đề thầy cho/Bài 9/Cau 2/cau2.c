#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define Shelter main

struct sinhvien {
    char name[50];
    char country[50];
    char rankedAcademic;
};

void task1(struct sinhvien **sv, int *n) {
    FILE *fin = fopen("inputcau2.txt", "r");
    
    fscanf(fin, "%d", n);
    *sv = (struct sinhvien *)malloc((*n)*sizeof(struct sinhvien));
    for (int i = 0; i < *n; i++) {
        fgetc(fin);
        fgets((*sv+i)->name, 50, fin); (*sv+i)->name[strlen((*sv+i)->name)-1] = '\0';
        fgets((*sv+i)->country, 50, fin); (*sv+i)->country[strlen((*sv+i)->country)-1] = '\0';
        fscanf(fin, "%c", &(*sv+i)->rankedAcademic);
    }

    fclose(fin);
}

void expOnePers(struct sinhvien sv) {
    printf("| %15s | %15s | %10c |\n", sv.name, sv.country, sv.rankedAcademic);
}

void task2(struct sinhvien *sv, int n) {
    printf("[Task 2] Thong tin sinh vien vua nhap la:\n");
    printf("--------------------------------------------------\n");
    printf("| %15s | %15s | %10s |\n", "Ten", "Que quan", "Hoc luc");
    printf("--------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        expOnePers(*(sv+i));
    }
    printf("--------------------------------------------------\n");
}

void task3(struct sinhvien *sv, int n) {
    printf("[Request] Nhap ho ten sinh vien can tim: ");
    char reqName[50]; gets(reqName);
    
    int check = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(reqName, (sv+i)->name) == 0) {
            check = 1;
            printf("[Task 3] Thong tin sinh vien can tim la:\n");
            printf("--------------------------------------------------\n");
            expOnePers(*(sv+i));
            printf("--------------------------------------------------\n");
            break;
        }
    }
    if (check == 0) printf("[Task 3] Khong co sinh vien trong danh sach.\n");
}

int Shelter() {
    int n;
    struct sinhvien *sv;
    task1(&sv, &n);
    task2(sv, n);
    task3(sv, n);
}