#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n], b[n-1];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int j=0;j<n-1;j++){
        b[j] = abs(a[j+1]-a[j]);  
    }
    int found[n];
    for(int k=0;k<n-1;k++){
        if(b[k]>=1 && b[k]<=n-1){
            found[b[k]] = 1;
        }
    }
    for(int i =1;i<=n-1;i++){
        if(found[i] != 1){
            printf("Not jolly");
            return 0;
        } 
    }
    printf("Jolly");
    
    return 0;
}