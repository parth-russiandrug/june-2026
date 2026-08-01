#include <stdio.h>
int main (){
    int t;
    scanf("%d", &t);
    for(int i=0;i<t;i++){
        int n;
        scanf("%d", &n);
        int a[n];
        for(int j=0;j<n;j++){
            scanf("%d", &a[j]);
        }
        int p=0;
        int k=0;
        for(int j=0;j<n;j++) {
            if(a[j]>2){
                p++;
                break;
            }else if(a[j]==2){
                k++;
            }
        }
        if( p==1 || k>1){
            printf("YES\n");
        }else{
            printf("NO\n");
        }
    }
    return 0;
}