#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long a, d, l, r, k;
        scanf("%lld %lld %lld %lld %lld", &a, &d, &l, &r, &k);

        if (k <= 0) {
            printf("%lld\n", a);
            continue;
        }

        if (d == 0) {
            long long ans = (a >= l && a <= r) ? r + 1 : a;
            printf("%lld\n", ans);
            continue;
        }

        long long ans;
        if (a >= l && a <= r) {
            ans = (r + 1) + (k - 1) * d;
        } else if (a > r) {
            ans = a + (k - 1) * d;
        } else {
            long long m = (l - a - 1) / d + 1;
            if (m < k && m <= (r - a) / d) {
                ans = (r + 1) + (k - 1 - m) * d;
            } else {
                ans = a + (k - 1) * d;
            }}
        printf("%lld\n", ans);
    }
    return 0;
}