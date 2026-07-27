#include<stdio.h>
int main(){
    int budget;
    int hand=0;
    int save=0;
    for(int i=1;i<=12;i++){
        scanf("%d",&budget);
        hand += 300;
        if(hand<budget){
            printf("-%d",i);
            return 0;
        }
        hand -=budget;
            if(hand/100>0){
                int n = hand/100;
                save += n*100;
                hand -= n*100;
            }
    }
    int result =hand+save*1.2;
    printf("%d",result);
    return 0;
}