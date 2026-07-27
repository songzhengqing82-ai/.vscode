#include<stdio.h>
#include<string.h>
typedef struct{
    char name[100];
    int score;
}stu;
int main(){
    int n;
    scanf("%d",&n);
    stu student[n];
    for(int i = 0;i<n;i++){
        scanf("%s %d", student[i].name, &student[i].score);
    }
    for(int i = 0;i<n-1;i++){
        for(int j = 0;j<n-i-1;j++){
            if(student[j].score<student[j+1].score){
                stu tmp = student[j+1];
                student[j+1] = student[j];
                student[j] = tmp;
            }
            else if(student[j].score == student[j+1].score){
                if(strcmp(student[j].name,student[j+1].name)>0){
                stu tmp = student[j+1];
                student[j+1] = student[j];
                student[j] = tmp;
                }
            }
        }
    }
    for(int i = 0;i<n;i++){
        printf("%s %d\n", student[i].name, student[i].score);
    }
    return 0;
}