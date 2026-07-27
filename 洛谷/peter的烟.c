#include<stdio.h>
int main(){
    int n,k,m;
    scanf("%d %d", &n, &k);
    int sum = n;
    m = n;
    while(m>=k){
        n = m/k;
        m = m/k + m%k;
        sum += n;
    }
    printf("%d", sum);
    return 0;
}