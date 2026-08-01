#include <stdio.h>
#include <string.h>
int main (){
    char a[101];
    scanf("%s", a);
    int h = strlen(a);
    char d[101];
    scanf("%s", d);
    int j = strlen(d);
    int c=0;
    if (h != j ){
        printf("NO\n");
    }else {
        for (int i=0; i<h; i++){
            if(a[i] != d[h-1-i]){
                c++;
            }
        }
        if(c>0){
            printf("NO\n");
        }else{
            printf("YES\n");
        }
    }

    return 0 ;
}