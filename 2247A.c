#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    for(int o=0;o<t;o++){
        int n;
        scanf("%d", &n);
        int a[n];
        int p=0;
        for(int i=0;i<n;i++){
            scanf("%d", &a[i]);
            if(a[i]==1){
                p++;
            }
        }
        if(n%2==1){
            printf("NO\n");
        }else{
            if(p%2==0){
                printf("NO\n");
            }
            else{
                printf("YES\n");
            }
        }
    } return 0;
}