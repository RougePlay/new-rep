#include <stdio.h>
#include <stdlib.h>

int compll(const void *a, const void *b) {
    long long value1 = *(const long long*)a;
    long long value2 = *(const long long*)b;
    if(value1 < value2) return -1;
    if(value1 > value2) return 1;
    return 0;
}

int main() {
    int m;
    long long t;
    int count = 0;
    if (scanf("%d %lld", &m, &t) != 2) return 0;
    long long *ints = malloc(m * sizeof(long long));
    for(int i = 0; i < m; i++) {
        scanf("%lld", &ints[i]);
    }
    qsort(ints, m, sizeof(long long), compll);
    for(int i = 0; i < m; i++) {
        long long target = ints[i] + t;
        if (bsearch(&target, ints + i + 1, m - i - 1, sizeof(long long), compll) != NULL) {
            count++;
        }
    }
    printf("%d\n", count);
    free(ints);

    return 0;
}