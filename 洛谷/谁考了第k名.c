#include<stdio.h>
typedef struct{
    int number;
    double score;
}stu;
int main(){
    int n,k;
    scanf("%d %d", &n, &k);
    stu student[n];
    for(int i =0;i<n;i++){
        scanf("%d %lf", &student[i].number, &student[i].score);
    }
    for(int i = 0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(student[j].score<student[j+1].score){
                stu tmp = student[j+1];
                student[j+1] = student[j];
                student[j] = tmp;
            }
        }
    }
    printf("%d %g", student[k-1].number, student[k-1].score);
    return 0;
}