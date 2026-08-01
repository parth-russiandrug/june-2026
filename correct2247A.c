#include <stdio.h>
#include <stdlib.h>
int main(){
    int t;
    scanf("%d", &t);
    for(int o=0;o<t;o++){
        int n;
        scanf("%d", &n);
        int a[n];
        int p=0;
        int j=0;
        for(int i=0;i<n;i++){
            scanf("%d", &a[i]);
            if(a[i]==1){
                p++;
            }else{
                j++;
            }
        }
        int h = abs(p-j);
        if(n%2==1){
            printf("NO\n");
        }else{
            if(h!=2 && h%2==0){
                printf("YES\n");
            }
            else{
                printf("NO\n");
            }
        }
    } return 0;
}