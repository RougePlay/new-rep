#include <stdio.h>
#include <stdlib.h>

int main() {
    int k;
    if (scanf("%d", &k) != 1) return 0;
    
    int *f = malloc(k * sizeof(int));
    for (int i = 0; i < k; i++) {
        scanf("%d", &f[i]);
    }
    
    int q;
    scanf("%d", &q);
    
    int *seen = calloc(1000005, sizeof(int));
    int *ans = malloc(q*sizeof(int));
    
    for (int i = 1; i <= q; i++) {
        int L, R;
        scanf("%d %d", &L, &R);
        
        L--; 
        R--; 
        
        int distinctcount = 0;
        
        for (int j = L; j <= R; j++) {
            if (seen[f[j]] != i) {
                seen[f[j]] = i;
                distinctcount++;
            }
        }
        
        ans[i]=distinctcount;
    }
    for(int i=1; i<=q; i++){
        printf("%d\n", ans[i]);
    }
    
    free(f);
    free(seen);
    free(ans);
    
    return 0;
}