/*#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    fgets(s, sizeof(s),stdin);
    char* tokens[100];
    char*p = strtok(s, " ");
    int count = 0;
    while(p != NULL){
         tokens[count++] = p;
         p = strtok(NULL, " "); 
    }
    char* ch;
    for(int i = 0;i<count;i++){
    ch = tokens[i];
    int len = strlen(ch);
    for(int j =len-1;j>=0;j++){
    printf("%c", ch[j]);
    }
    printf("\n");
    }
 return 0;
}*/

#include<stdio.h>
#include<string.h>
int main(){
    char s[101];
    while(scanf("%s", s)){
        for(int i = strlen(s)-1;i>=0;i--){
            printf("%c", s[i]);
        }
        printf("\n");
    }
    return 0;
}