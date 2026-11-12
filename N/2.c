#include <stdio.h>
#include <stdlib.h>

int compll(const void *a, const void *b) {
    long long val1 = *(const long long*)a;
    long long val2 = *(const long long*)b;
    if(val1 < val2) return -1;
    if(val1 > val2) return 1;
    return 0;
}

int main() {
    int n;
    long long k;
    int count = 0;
    if (scanf("%d %lld", &n, &k) != 2) return 0;
    long long *ints = malloc(n * sizeof(l   ong long));
    for(int i = 0; i < n; i++) {
        scanf("%lld", &ints[i]);
    }
    qsort(ints, n, sizeof(long long), compll);
    for(int i = 0; i < n; i++) {
        long long target = ints[i] + k;
        if (bsearch(&target, ints + i + 1, n - i - 1, sizeof(long long), compll) != NULL) {
            count++;
        }
    }
    printf("%d\n", count);
    free(ints);

    return 0;
}