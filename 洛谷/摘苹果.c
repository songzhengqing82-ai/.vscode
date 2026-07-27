#include<stdio.h>
int main(){
    int high[10];
    for(int i=0;i<10;i++){
        scanf("%d",&high[i]);
    }
    int height;
    int n=0;
    scanf("%d",&height);
    for(int j =0;j<10;j++){
        if(height+30>=high[j]) n++;
    }
    printf("%d",n);
    return 0;
}