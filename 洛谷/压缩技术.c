#include<stdio.h>
#include<string.h>
int main(){
    int n;
    scanf("%d", &n);
    int cur = 0;
    int printed = 0;
    while(printed<n*n){
        int a;
        scanf("%d",&a);
        for(int i = 1;i<=a;i++){
            printf("%d", cur);
            printed++;
        if(printed % n == 0){
            printf("\n");
        }
    }
    cur ^= 1;
    }
    return 0;
}