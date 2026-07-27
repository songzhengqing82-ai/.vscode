#include<stdio.h>
int isPrime(int a){
    if(a<=1) return 0;
    for(int i = 2;i*i<=a;i++){
        if(a%i == 0) return 0;
    }
    return 1;
}
int main(){
    int n;
    scanf("%d",&n);
    for(int E = 4; E<=n;E +=2){
        for(int i=2;i<=E/2;i++){
            if(isPrime(i) && isPrime(E-i)){
                printf("%d=%d+%d\n", E, i,E-i);
                break;
            }
        }
    }
    return 0;
}