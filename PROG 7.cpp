#include <stdio.h>

int main() {
    int ids[10];
    int i, j;

    // Input 
    printf("Enter 10 integers (IDs):\n");
    for (i = 0; i < 10; i++) {
        printf("ID %d: ", i + 1);
        scanf("%d", &ids[i]);
    }

    // Replace duplicate entries 
    for (i = 0; i < 10; i++) {
        for (j = i + 1; j < 10; j++) {
            if (ids[i] == ids[j]) {
                ids[j] = -1;  // Mark duplicate
            }
        }
    }

    // Display final array
    printf("\nFinal list after marking duplicates:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", ids[i]);
    }

    printf("\n");
    return 0;
}

