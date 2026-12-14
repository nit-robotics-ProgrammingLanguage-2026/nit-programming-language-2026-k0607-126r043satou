#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n < 0) {
        puts("NG");
        return 0;
    }

    int total = 0;
    for (int a = 0; a <= 50; ++a) {
        int b = n - a;
        if (b >= 0 && b <= 50 && a != b) {
            ++total;
        }
    }

    printf("%d\n", total);
    return 0;
}
