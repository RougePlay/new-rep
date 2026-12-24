#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    char words[n][101];
    for(int i =0;i < n;i++){
        scanf("%99s",words[i]);
    }
    for(int i =0;i < n;i++){
if(strlen(words[i])<=10){
    printf("%s\n", words[i]);
}
else{
    int x;
    x = strlen(words[i]); 
    printf("%c%d%c\n",words[i][0], x-2, words[i][x-1]);
}
    }
    return 0;
}