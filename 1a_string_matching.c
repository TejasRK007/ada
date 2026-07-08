#include <stdio.h>
#include <string.h>

int main() {
    char text[100], pattern[100];
    int i, j, found = 0;

    printf("Enter text: ");
    scanf("%s", text);

    printf("Enter pattern: ");
    scanf("%s", pattern);

    int n = strlen(text);
    int m = strlen(pattern);


''
    printf("Pattern found at positions: ");

    for(i = 0; i <= n - m; i++) {

        for(j = 0; j < m; j++) {
            if(text[i + j] != pattern[j])
                break;
        }

        if(j == m) {
            printf("%d ", i);
            found = 1;
        }
    }

    if(found == 0)
        printf("Match not found");

    return 0;
}

// Time Complexity: O(n * m)
