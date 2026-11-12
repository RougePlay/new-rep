#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int compstrs(const void *a, const void *b) {
    return strcmp((const char *)a, (const char *)b);
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    char (*answers)[100000][35] = malloc(t * sizeof(*answers));
    int (*freqs)[100000] = malloc(t * sizeof(*freqs));
    int *unicount = calloc(t, sizeof(int)); 
    
    for (int i = 0; i < t; i++) {
        int n;
        scanf("%d", &n);
        while(getchar() != '\n'); 
        
        char (*input)[35] = malloc(n * sizeof(*input));
        
        for (int j = 0; j < n; j++) {
            fgets(input[j], 35, stdin);
            input[j][strcspn(input[j], "\r\n")] = '\0';
        }
        
        qsort(input, n, 35, compstrs);
        
        int u_idx = 0;
        for (int j = 0; j < n; j++) {
            int count = 1;
            while (j + 1 < n && strcmp(input[j], input[j + 1]) == 0) {
                count++;
                j++; 
            }
            
            strcpy(answers[i][u_idx], input[j]);
            freqs[i][u_idx] = count;
            u_idx++;
        }
        
        unicount[i] = u_idx;
        free(input);
    }
    
    for (int i = 0; i < t; i++) {
        for (int j = 0; j < unicount[i]; j++) {
            printf("%s%d\n", answers[i][j], freqs[i][j]);
        }
        if (i < t - 1) {
            printf("\n"); 
        }
    }
    
    free(answers);
    free(freqs);
    free(unicount);

    return 0;
}