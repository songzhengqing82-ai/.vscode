#include<stdio.h>
#include<string.h>
int main(){
    char s[2000000000];
    scanf("%s", s);
    int len = strlen(s);
    int i=len -1;
    while(i>=0 && s[i] =='0') i--;
    int start =0; 
    if(s[0] == '-'){
        printf("-");
        start = 1;
    }
    for(i;i>=start;i--){
        printf("%c", s[i]);
    }
    return 0;
}