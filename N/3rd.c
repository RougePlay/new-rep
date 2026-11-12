#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    
    int *a = malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    
    int q;
    scanf("%d", &q);
    
    int *seen = calloc(1000005, sizeof(int));
    int *answers = malloc(q*sizeof(int));
    
    for (int i = 1; i <= q; i++) {
        int L, R;
        scanf("%d %d", &L, &R);
        
        L--; 
        R--; 
        
        int distinctcount = 0;
        
        for (int j = L; j <= R; j++) {
            if (seen[a[j]] != i) {
                seen[a[j]] = i;
                distinctcount++;
            }
        }
        
        answers[i]=distinctcount;
    }
    for(int i=1; i<=q; i++){
        printf("%d\n", answers[i]);
    }
    
    free(a);
    free(seen);
    free(answers);
    
    return 0;
}