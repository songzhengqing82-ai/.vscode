#include<stdio.h>
int main(){
    int k;
    scanf("%d", &k);
    int i=0;
    double sum;
    while(sum<=k){
    i++;
    sum += 1.0/i;
    }
    printf("%d", i);
    return 0;
}