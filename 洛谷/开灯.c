#include<stdio.h>
int main(){
    int n, t, A;
    double a;
    scanf("%d",&n);
    int light[2000001] = {0};
    for(int i=0;i<n;i++){
        scanf("%lf %d", &a,&t);
        for(int j =1;j<=t;j++){
            double b = a*j;
            A = (int)b;
            light[A] = !light[A];
        }
    }
    for(int i =1;i<=2000000;i++){
        if(light[i] == 1) printf("%d",i);
    }
    return 0;
}