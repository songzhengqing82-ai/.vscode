#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int num;
    struct Node* next;
}Node;
Node* creatNode(int value){
    Node* newnode = malloc(sizeof(Node));
    newnode->next = NULL;
    newnode->num = value;
    return newnode;
}
void insertNodeRight(Node*head, int value, int k){
    Node* newnode = creatNode(value);
    Node* p = head;
    while(p != NULL){
        if(p->num == k){
            Node* next = p->next;
            p->next = newnode;
            newnode->next = next;
        }
        p = p->next;
    }
}
void insertNodeLeft(Node**head, int value, int k){
    Node*newnode = creatNode(value);
    Node*p = *head;
    if(p->num == k){
        newnode->next = p;
        *head = newnode;
    }
    else{
        Node* prev = *head;
        p = p->next;
        while(p != NULL){
            if(p->num == k){
               prev->next = newnode;
               newnode->next = p;
            }
            prev = p;
            p = p->next;
        }
    }
}
void deleteNode(Node**head, int value){
    Node*p = *head;
    Node*prev = NULL;
    if(p->num == value){
        *head = p->next;
        free(p);
    }
    else{
         prev = p;
         p = p->next;
         while(p != NULL){
            if(p->num == value){
                prev->next = p->next;
                free(p);
                break;
            }
            prev = p;
            p = p->next;
         }
    }
}
void printList(Node* head){
    Node*p = head;
    while(p!=NULL){
        printf("%d", p->num);
        p = p->next;
        if(p != NULL){
            printf(" ");
        }
    }
}
int main(){
    int n;
    scanf("%d", &n);
    Node* head = creatNode(1);
    int k,p;
    for(int i = 2;i<=n;i++){
        scanf("%d %d", &k, &p);
        if(p == 0){
           insertNodeLeft(&head, i, k);
        }
        else if(p == 1){
            insertNodeRight(head, i, k);
        }
    }
    int m, v;
    scanf("%d", &m);
    for(int i = 1;i<=m;i++){
        scanf("%d", &v);
        deleteNode(&head, v);
    }
    printList(head);
    return 0;
}