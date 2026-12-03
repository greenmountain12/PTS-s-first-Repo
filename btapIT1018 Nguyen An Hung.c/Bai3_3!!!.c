#include <stdio.h>

#define MAX_N 1000000
#define MAX_VAL 100000

int freq[MAX_VAL + 1];

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n <= 0 || n > MAX_N) {
        printf("Error");
        return 0;
    }

    int max_seen = 0;
    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) return 0;
        if (x >= 0 && x <= MAX_VAL) {
            freq[x]++;
            if (x > max_seen) max_seen = x;
        }
    }

    int first_printed = 0;
    for (int val = 0; val <= max_seen; val++) {
        for (int c = 0; c < freq[val]; c++) {
            if (first_printed) {
                printf(" ");
            }
            printf("%d", val);
            first_printed = 1;
        }
    }

    return 0;
}