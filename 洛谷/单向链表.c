#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int num;
    struct Node* next;
}Node;
Node* creatNode(int value){
    Node* newnode = malloc(sizeof(Node));
    newnode->num = value;
    newnode->next = NULL;
    return newnode;
}
void insertNode(Node* head, int n1, int n2){
    Node* p = head;
    Node* newnode = creatNode(n2);
    while(p != NULL){
        if(p ->num == n1){
           Node* next = p->next;
           p->next = newnode;
           newnode->next = next;
           break;
        }
        p = p->next;
    }
    if(p == NULL){
        printf("ERROR");
    }
}
void inquireNode(Node* head,int value){
    Node* p = head;
    while(p != NULL){
        if(p->num == value && p->next != NULL){
            printf("%d\n", p->next->num);
            break;
        }
        else if(p->num == value && p->next == NULL){
            printf("0\n");
        }
        p = p->next;
    }
}
void deleteNode(Node* head, int value){
    Node* curr = head;
    Node* prev = NULL;
    while(curr != NULL && curr->num != value){
        prev = curr;
        curr = curr->next;
    }
    if(curr == NULL || curr->next == NULL) return;
        prev = curr;
        curr = curr->next;
        prev->next = curr->next;
        free(curr);
}
int main(){
    int n;
    int a,b,c;
    scanf("%d", &n);
    Node* head = creatNode(1);
    for(int i = 1;i<=n;i++){
        scanf("%d", &a);
        if(a == 1){
            scanf("%d %d", &b, &c);
            insertNode(head, b, c);
        }
        else if(a == 2){
            scanf("%d" , &b);
            inquireNode(head, b);
        }
        else if(a == 3){
            scanf("%d",&b);
            deleteNode(head, b);
        }
    }
    return 0;
}