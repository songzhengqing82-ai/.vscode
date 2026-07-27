#include<stdio.h>
typedef struct{
    char name[20];
    char s;
    int num;
}character;
int main(){
    int n, m;
    scanf("%d %d",&n, &m);
    character player[n+m];
    character survivor[n];
    character hunter[m];
    int counts=0;
    int counth=0;
    for(int i =0;i<n+m;i++){
        scanf("%s %c %d",player[i].name, &player[i].s, &player[i].num);
        if(player[i].s == 'S'){
           survivor[counts++] = player[i]; 
        }
        else{
            hunter[counth++] = player[i];
        }
    }
    for(int i = 0;i<counts-1;i++){
        for(int j=0;j<counts-i-1;j++){
            if(survivor[j].num<survivor[j+1].num){
                character temp = survivor[j+1];
                survivor[j+1] = survivor[j];
                survivor[j] = temp;
            }
        }
    }
    for(int i = 0;i<counth-1;i++){
        for(int j=0;j<counth-i-1;j++){
            if(hunter[j].num<hunter[j+1].num){
                character temp = hunter[j+1];
                hunter[j+1] = hunter[j];
                hunter[j] = temp;
            }
        }
    }
    printf("%s\n", hunter[2].name);
    for(int i = 5;i<9;i++){
        printf("%s\n", survivor[i].name);
    }
    return 0;
}