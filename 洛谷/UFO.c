#include<stdio.h>
int ret(char a){
    return a-'A'+1;
}
int main(){
    char team[7];
    char ufo[7];
    scanf("%s %s", team, ufo);
    int product1 =1; 
    int product2 =1;
    for(int i=0;team[i] != '\0';i++){
        product1 *= ret(team[i]);
    }
    for(int i =0;ufo[i] != '\0';i++){
        product2 *= ret(ufo[i]);
    }
    if(product1 % 47 == product2 % 47){
        printf("GO");
    }
    else printf("STAY");
    return 0;
}