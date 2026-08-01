#include <stdio.h>
#include <string.h>
int main (){
    int n;
    scanf("%d", &n);
    char s[n+1];
    scanf("%s", s);
    s[n]='\0';
    int a=0;
    int d=0;
    for(int i=0;i<n;i++){
        if(s[i]=='A'){
            a++;
        }
        else if(s[i]=='D'){
            d++;
        }
    }
    if(a>d){
        printf("Anton\n");
    }else if(d>a){
        printf("Danik\n");
    }else{
        printf("Friendship\n");
    }
    return 0;
}