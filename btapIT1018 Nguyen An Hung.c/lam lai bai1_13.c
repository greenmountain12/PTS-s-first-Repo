#include<stdio.h>
int main(){
    char s[100];
    if (scanf("%99s",&s) != 1) return 0;
    int i=0;
    int isInt=1;
    int isFloat=0;
    int dotcount=0;
    if((s[0]=='+')||(s[0]=='-')){
        i=1;
    }
    if(s[i]=='\0'){
        printf("unidentify");
    }
    if(s[i]!='\0'){
        for(;s[i]!='\0';i++){
            if(('0'<=s[i])&&(s[i]<='9')){
            }else if(s[i]=='.'){
                isInt=0;
                dotcount++;
                isFloat=1;
            }else{
                isInt=0;
                isFloat=0;
                break;
            }
        }
    }
    if(isInt==1){
        printf("int");
    }else if((dotcount==1)&&(isFloat==1)){
        printf("float");
    }else if((s[0]!='+')&&(s[0]!='-')&&((('a'<=s[i])&&(s[i]<='z'))||(('A'<=s[i])&&(s[i]<='Z')))&&(s[1]=='\0')){
        printf("char");
    }else{
        printf("unidentify");
    }
    
}