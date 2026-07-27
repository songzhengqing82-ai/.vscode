#include<stdio.h>
int main(){
    int L, R;
    int count = 0;
    scanf("%d %d", &L,&R);
    for(int j =L;j<=R;j++){
        for(int i=j;i>0;i/=10){
            if(i%10 == 2) count++;
        }
    }
    printf("%d", count);
    return 0;
}