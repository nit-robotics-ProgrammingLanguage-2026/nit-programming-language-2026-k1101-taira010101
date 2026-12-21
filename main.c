#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_N) return 0;
    unsigned char composite[MAX_N + 1] = {0};
    for (int prime = 2; prime <= n / prime; prime++) {
        if (!composite[prime]) {
            for (int multiple = prime * prime; multiple <= n; multiple += prime)
                composite[multiple] = 1;
        }
    }
    int count = 0;
    for (int value = 2; value <= n; value++) {
        if (!composite[value]) count++;
    }
    printf("%d", count);
    return 0;
}
