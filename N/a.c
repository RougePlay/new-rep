#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int compstrs(const void *a, const void *b) {
    return strcmp((const char *)a, (const char *)b);
}

int main() {
    int r;
    if (scanf("%d", &r) != 1) return 0;
    char (*ans)[100000][35] = malloc(r * sizeof(*ans));
    int (*freq)[100000] = malloc(r * sizeof(*freq));
    int *uniqcount = calloc(r, sizeof(int)); 
    
    for (int i = 0; i < r; i++) {
        int m;
        scanf("%d", &m);
        while(getchar() != '\n'); 
        
        char (*input)[35] = malloc(m * sizeof(*input));
        
        for (int j = 0; j < m; j++) {
            fgets(input[j], 35, stdin);
            input[j][strcspn(input[j], "\r\n")] = '\0';
        }
        
        qsort(input, m, 35, compstrs);
        
        int u_idx = 0;
        for (int j = 0; j < m; j++) {
            int count = 1;
            while (j + 1 < m && strcmp(input[j], input[j + 1]) == 0) {
                count++;
                j++; 
            }
            
            strcpy(ans[i][u_idx], input[j]);
            freq[i][u_idx] = count;
            u_idx++;
        }
        
        uniqcount[i] = u_idx;
        free(input);
    }
    
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < uniqcount[i]; j++) {
            printf("%s%d\n", ans[i][j], freq[i][j]);
        }
        if (i < r - 1) {
            printf("\n"); 
        }
    }
    
    free(ans);
    free(freq);
    free(uniqcount);

    return 0;
}