#include <stdio.h>
#include <string.h>

int main() {
    char filename[100], word[100], line[500];
    FILE *fp;

    printf("Enter file name: ");
    scanf("%99s", filename);

    printf("Enter word to search: ");
    scanf("%99s", word);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("File not found\n");
        return 1;
    }

    printf("Matching lines:\n");

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, word) != NULL) {
            printf("%s", line);
        }
    }

    fclose(fp);

    return 0;
}
