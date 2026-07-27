#include<stdio.h>
int main(){
    int day[7];
    int maxnum=-1, maxday=-1;
    for(int i=0;i<7;i++){
        int a,b;
        scanf("%d %d",&a,&b);
        day[i]=a+b;
        if(day[i]>8 && day[i]>maxnum){
            maxnum = day[i];
            maxday = i+1;
        }
    }
    if(maxnum<0) printf("0");
    else printf("%d", maxday);
    return 0;
}