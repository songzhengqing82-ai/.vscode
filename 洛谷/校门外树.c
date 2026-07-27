#include<stdio.h>
int main(){
    int l,m;
    scanf("%d %d", &l,&m);
    int tree[l+1];
    for(int i=0;i<=l;i++){
        tree[i] = 1;
    }
    int count = 0;
    while(count<m){
        int a,b;
        scanf("%d %d",&a,&b);
        for(int j=a;j<=b;j++){
            tree[j] = 0;
        }
        count++;
    }
     int n=0;
    for(int k=0;k<=l;k++){
        if(tree[k] == 1) n++;
    }
    printf("%d",n);
    return 0;
}