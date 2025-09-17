#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define Shelter main

struct book {
    char Sach[50];
    char Tacgia[50];
    int Nam;
};

void getInp(struct book **b, int *n) {
    FILE *fin = fopen("input.txt", "r");
    fscanf(fin, "%d", n);
    *b = (struct book*)malloc(*n*sizeof(struct book));
    for (int i = 0; i < *n; i++) {
        fgetc(fin);
        fgets((*b+i)->Sach, 50, fin); (*b+i)->Sach[strlen((*b+i)->Sach)-1] = '\0';
        fgets((*b+i)->Tacgia, 50, fin); (*b+i)->Tacgia[strlen((*b+i)->Tacgia)-1] = '\0';
        fscanf(fin, "%d", &(*b+i)->Nam);
    }
    fclose(fin);
}

void expOneBook(struct book b) {
    printf("| %15s | %15s | %15d |\n", b.Sach, b.Tacgia, b.Nam);
}

void expInp(struct book *b, int n) {
    printf("[Infor] Thong tin %d cuon sach da nhap:\n", n);
    printf("-------------------------------------------------------\n");
    printf("| %15s | %15s | %15s |\n", "Ten", "Tac gia", "Nam xuat ban");
    printf("-------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        expOneBook(*(b+i));
    }
    printf("-------------------------------------------------------\n");
    printf("\n");
}

void task1(struct book *b, int n) {
    char name[50];
    printf("[Task 1] Nhap ten sach muon tim: ");
    fgets(name, 50, stdin);
    name[strlen(name)-1] = '\0';
    int check = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp((b+i)->Sach, name) == 0) {
            check = 1;
            printf("Thong tin cuon sach \"%s\":\n", name);
            printf("-------------------------------------------------------\n");
            printf("| %15s | %15s | %15s |\n", "Ten", "Tac gia", "Nam xuat ban");
            printf("-------------------------------------------------------\n");
            expOneBook(*(b+i));
            printf("-------------------------------------------------------\n");
        }
    }
    if (check == 0) printf("Khong tim thay thong tin sach can tim.\n");
    printf("\n");
}

int cmp(const void *a, const void *b) {
    struct book *tmp1 = (struct book *)a;
    struct book *tmp2 = (struct book *)b;
    return tmp1->Nam > tmp2->Nam;
}

void task2(struct book *b, int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++) if ((b+i)->Nam < 2000) cnt++;
    if (cnt == 0) printf("[Task 2] Khong co cuon sach nao xuat ban truoc nam 2000");
    else {
        printf("[Task 2] Thong tin cac cuon sach xuat ban truoc nam 2000 la: \n");
        printf("-------------------------------------------------------\n");
        printf("| %15s | %15s | %15s |\n", "Ten", "Tac gia", "Nam xuat ban");
        printf("-------------------------------------------------------\n");
        for (int i = 0; i < n; i++) {
            if ((b+i)->Nam < 2000) {
                cnt++;
                expOneBook(*(b+i));
            }
        }
        printf("-------------------------------------------------------\n");
    }
}

void task3(struct book *b, int n) {
    FILE *fout = fopen("output.txt", "w");

    int cnt = 0;
    for (int i = 0; i < n; i++) if ((b+i)->Nam < 2000) cnt++;
    if (cnt == 0) fprintf(fout, "[Task 3] Khong co cuon sach nao xuat ban truoc nam 2000\n");
    else {
        fprintf(fout, "[Task 3] Thong tin cac cuon sach xuat ban truoc nam 2000 la: \n");
        fprintf(fout, "-------------------------------------------------------\n");
        fprintf(fout, "| %15s | %15s | %15s |\n", "Ten", "Tac gia", "Nam xuat ban");
        fprintf(fout, "-------------------------------------------------------\n");
        for (int i = 0; i < n; i++) {
            if ((b+i)->Nam < 2000) {
                cnt++;
                fprintf(fout, "| %15s | %15s | %15d |\n", (b+i)->Sach, (b+i)->Tacgia, (b+i)->Nam);
            }
        }
        fprintf(fout, "-------------------------------------------------------\n");
    }

    fclose(fout);
}

int Shelter() {
    int n;
    struct book *b;
    getInp(&b, &n);
    expInp(b, n);
    task1(b, n);
    qsort(b, n, sizeof(struct book), cmp);
    task2(b, n);
    task3(b, n);
}