#include <stdio.h>
typedef struct 
{
    char name[20];
    int score;
}participant;
int main(){
    int n;
    scanf("%d" , &n);
    participant participants[n];
    for(int i=0;i<n;i++){
        scanf("%d%s",&participants[i].score, participants[i].name);
    }
    for(int i=0;i<n-1;i++){
       for(int j=0;j<n-1-i;j++){
        if (participants[j].score<participants[j+1].score){
            participant temp =participants[j];
            participants[j]=participants[j+1];
            participants[j+1]=temp;
        }
       }
    }
       for(int i=0;i<n;i++){ 
    printf("%s\n", participants[i].name);
       }
    return 0;
}