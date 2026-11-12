#include <stdio.h>
#include <stdlib.h>

long long mergeandcount(int *arr, int *temp, int left, int mid, int right) {
    int i = left;
    int j = mid;
    int k = left;
    long long invcount = 0;

    while ((i <= mid - 1) && (j <= right)) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
            invcount += (mid - i);
        }
    }

    while (i <= mid - 1) {
        temp[k++] = arr[i++];
    }

    while (j <= right) {
        temp[k++] = arr[j++];
    }

    for (i = left; i <= right; i++) {
        arr[i] = temp[i];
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
    
    for (int i = 0; i < t; i++) {
        int n;
        scanf("%d", &n);
        
        int *arr = malloc(n * sizeof(int));
        int *temp = malloc(n * sizeof(int));
        
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[j]);
        }
        
        answers[i] = mergesortcount(arr, temp, 0, n - 1);
        
        free(arr);
        free(temp);
    }
    
    for (int i = 0; i < t; i++) {
        printf("%lld\n", answers[i]);
    }
    
    free(answers);
    
    return 0;
}