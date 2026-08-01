#include <stdio.h>
#include <string.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    for (int c = 0; c < t; c++) {
        int n;
        if (scanf("%d", &n) != 1) return 0;
        char s[n + 1];
        scanf("%s", s);
        int a[n];
        for (int j = 0; j < n; j++) {
            a[j] = 0;
        }
        int idx = 0;
        int k = 0;
        for (int j = 0; j < n; j++) {
            while (k < n) {
                if (s[k] == '#') {
                    a[idx]++;
                }
                if (k + 1 < n && s[k + 1] == '*') {
                    k += 2;
                    break;
                }

                k++;
            }
            idx++;

            if (k >= n) {
                break;
            }
        }
        int max=a[0];
        for (int j = 0; j < idx; j++) {
            if(max<a[j]){
                max=a[j];
            }
        }
        max=max+1;
        printf("%d\n", max/2);
    }
    return 0;
}