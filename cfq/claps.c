#include <stdio.h>

int a[200005];

int main() {
    int t;
    scanf("%d",&t);
    while (t--) {
        int n;
        scanf("%d",&n);
        for (int i=0; i<n;i++) {
            scanf("%d",&a[i]);
        }

        int bad=0;
        for (int i= 0; i< n - 1;i++) {
            int d = a[i]- a[i + 1];
            if (d> 1 || d< -1) {
                bad =1;
                break;
            }
        }

        if (bad) {
            printf("-1\n");
            continue;
        }

        int ans= 0;
        for (int i= 0;i< n;i++) {
            if ((i==0 || a[i]<= a[i- 1]) && (i== n- 1 || a[i]<= a[i+ 1])) {
                ans++;
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}