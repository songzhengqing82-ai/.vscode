#include<stdio.h>
typedef struct{
    int x;
    int y;
}mechine;
typedef struct{
    int x;
    int y;
}supervisor;
int distance(int a,int b,int c,int h){
    int d = (a-c)*(a-c) + (b-h)*(b-h);
    return d;
}
int main(){
    int n,k,T;
    scanf("%d %d %d", &n,&k,&T);
    mechine M[n];
    mechine people[k];
    supervisor boss[T];
    int count =0;
    for(int i = 0;i<n;i++){
        scanf("%d %d", &M[i].x, &M[i].y);
    }
    for(int i =0;i<k;i++){
        scanf("%d %d" , &people[i].x,&people[i].y);
    }
    for(int i =0;i<T;i++){
        scanf("%d %d", &boss[i].x, &boss[i].y);
    }

    for(int i =0;i<T;i++){
        int idx =0;
        int maxdistance = distance(boss[i].x,boss[i].y,M[0].x,M[0].y);
        for(int j =0;j<n-1;j++){
            if(distance(boss[i].x,boss[i].y,M[j].x,M[j].y)>maxdistance){
               maxdistance = distance(boss[i].x,boss[i].y,M[j].x,M[j].y);
               idx = j;
            }
        }
        for(int e=0;e<k;e++){
        if(M[idx].x == people[e].x && M[idx].y == people[e].y){
            count ++;
            break;
        }
        
        }
    }
    printf("%d", count);
    return 0;
}