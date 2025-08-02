#include<stdio.h>
#include<string.h>
int main(){
    char a[10];
    char b[10];
    scanf("%s", a);
    scanf("%s", b);
    int f=1;
    for(int i=0;a[i]!='\0'&&b[i]!='\0';i++){
        if(a[i]!=b[i]){
            f=0;
            break;
        }
    }
    if(f){
        printf("true");
    }
    else{
        printf("false");
    }
    }
    