//print all substrings of an array.
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    scanf("%s", str);

    int n = strlen(str);

    // Outer loop for starting index
    for (int i = 0; i < n; i++) {
        // Inner loop for substring length
        for (int j = i; j < n; j++) {
            // Print characters from i to j
            for (int k = i; k <= j; k++) {
                printf("%c", str[k]);
            }
            printf("\n");
        }
    }

    return 0;
}
