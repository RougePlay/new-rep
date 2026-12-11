#include <stdio.h>
#include <stdlib.h>

long long mergeandcount(int *arr, int *temp, int left, int middle, int right) {
    int p = left;
    int q = middle;
    int r = left;
    long long invcount = 0;

    while ((p <= middle - 1) && (q <= right)) {
        if (arr[p] <= arr[q]) {
            temp[r++] = arr[p++];
        } else {
            temp[r++] = arr[q++];
            invcount += (middle - p);
        }
    }

    while (p <= middle - 1) {
        temp[r++] = arr[p++];
    }

    while (q <= right) {
        temp[r++] = arr[q++];
    }

    for (p = left; p <= right; p++) {
        arr[p] = temp[p];
    }

    return invcount;
}

long long mergesortcount(int *arr, int *temp, int left, int right) {
    long long invcount = 0;
    
    if (right > left) {
        int mid = (right + left) / 2;

        invcount += mergesortcount(arr, temp, left, mid);
        invcount += mergesortcount(arr, temp, mid + 1, right);

        invcount += mergeandcount(arr, temp, left, mid + 1, right);
    }
    
    return invcount;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    
    long long *answers = malloc(t * sizeof(long long));
    
    for (int p = 0; p < t; p++) {
        int n;
        scanf("%d", &n);
        
        int *arr = malloc(n * sizeof(int));
        int *temp = malloc(n * sizeof(int));
        
        for (int q = 0; q < n; q++) {
            scanf("%d", &arr[q]);
        }
        
        answers[p] = mergesortcount(arr, temp, 0, n - 1);
        
        free(arr);
        free(temp);
    }
    
    for (int p = 0; p < t; p++) {
        printf("%lld\n", answers[p]);
    }
    
    free(answers);
    
    return 0;
}