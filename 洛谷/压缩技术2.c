#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    char cur = '0';
    int count = 0;
    int first = 1;
    while(scanf("%s", s) == 1){
        if(first){
            int n = strlen(s);
            printf("%d", n);
            first = 0;
        }
        for(int i = 0;i<strlen(s);i++){
            if(s[i] == cur){
                count++;
            }
            else{
                cur = s[i];
                printf(" %d", count);
                count = 1;
            }
        }
    }
    printf(" %d", count);
    return 0;
}