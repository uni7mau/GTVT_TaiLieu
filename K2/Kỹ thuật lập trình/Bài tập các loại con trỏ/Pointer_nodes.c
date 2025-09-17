#include<stdio.h>
#include<stdlib.h>

typedef struct node {
    int data;
    node *next;
} node;

void insert(node **head, int data){
    node *tmp = *head;
    if (*head == NULL){
        *head = (node*)malloc(sizeof(node));
        (*head)->data = data;
        (*head)->next = NULL;
    } else {
        while (tmp->next != NULL){
            tmp = tmp->next;
        }
        tmp->next = (node*)malloc(sizeof(node));
        tmp->next->data = data;
        tmp->next->next = NULL;
    }
}

void printf(node *head){
    node *tmp = head;    
    while (tmp != NULL){
        printf("%d\n", tmp->data);
    }
}

void deleteLast(node *head){
    if (head == NULL){
        return;
    }
    if (head->next == NULL){
        free(head);
        head = NULL;
        return;
    } 
    node *tmp = head;
    while (tmp->next->next != NULL){
        tmp = tmp->next;
    }
    free(tmp->next);
    tmp->next = NULL;
}

int main(){
    node *head = NULL;
    insert(head, 3);
    printf(head);
}