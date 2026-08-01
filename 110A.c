#include <stdio.h>
#include <string.h>

int main() {
    char a[50];
    scanf("%s", a);
    int b = strlen(a);
    int count = 0;
    for(int i = 0; i < b; i++) {
        if(a[i] == '4' || a[i] == '7') {
            count++;
        }
    }
    if(count == 4 || count == 7) {
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }

    return 0;
}