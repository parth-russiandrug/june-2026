#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    for(int i=0;i<t;i++){
       int n;
       int k;
       scanf("%d %d", &n, &k);
       int c=n;
       int a[n];
       int d=0;
       for(int j=0;j<n/2;j++){
           a[j]=c%2;
           d++;
           if(a[j]==c){
               a[j+1]=2;
               break;
           }
           c=c/2;
       }
       int g[d];
       for(int j=0;j<d;j++){
           if(a[j]==2){
               break;
           }
           g[j]=a[d-1-j];
       }
       int p=0;
       int y=0;
        for(int j=0;j<d;j++){
            if(g[j]==1){
                p++;     //no.of 1
            }else{
                y++;    //no. of 0
            }
        }
        if(y==0){
            printf("%d\n", d*k);
        }else{
            printf("%d\n", p*k);
        }
    }
    return 0;
}