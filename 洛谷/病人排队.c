#include<stdio.h>
typedef struct{
    char ID[10];
    int age;
}patients;
int main(){
    int n;
    scanf("%d", &n);
    patients patient[n];
    for(int i =0;i<n;i++){
        scanf("%s %d",patient[i].ID, &patient[i].age);
    }
    for(int i =0;i<n-1;i++){
        for(int j =0;j<n-1-i;j++){
            if(patient[j+1].age>=60 && patient[j+1].age>patient[j].age){
                patients temp = patient[j+1];
                patient[j+1] = patient[j];
                patient[j] = temp;  
            }
        }
    }
    for(int i =0;i<n;i++){
        printf("%s\n", patient[i].ID);
    }
    return 0;
}