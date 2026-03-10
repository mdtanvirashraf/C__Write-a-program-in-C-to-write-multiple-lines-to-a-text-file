#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char line[200];
    int n, i;

    // Open file in write mode
    fp = fopen("output.txt", "w");

    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    printf("How many lines you want to write? ");
    scanf("%d", &n);
    getchar();  // To consume newline left by scanf

    printf("Enter your lines:\n");

    for (i = 0; i < n; i++) {
        printf("Line %d: ", i + 1);
        fgets(line, sizeof(line), stdin);
        fputs(line, fp);
    }

    fclose(fp);

    printf("\nData successfully written to output.txt\n");

    return 0;
}
