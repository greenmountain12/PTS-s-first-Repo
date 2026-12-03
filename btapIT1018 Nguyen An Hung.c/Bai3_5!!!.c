#include <stdio.h>

#define MAX_N 100000

int a[MAX_N];

int main() {
    int n, x;
    if (scanf("%d %d", &n, &x) != 2 || n <= 0) {
        return 0;
    }

    if (n > MAX_N) {
        n = MAX_N;
    }

    int first = -1;
    int last = -1;

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 0;
        }
        if (a[i] == x) {
            if (first == -1) {
                first = i;
            }
            last = i;
        }
    }

    if (first == -1) {
        printf("NO");
    } else {
        printf("%d %d", first, last);
    }

    return 0;
}