 #include <stdio.h>

int main() {
    char source[100], destination[100];
    FILE *src, *dest;
    int ch;

    printf("Enter source file name: ");
    scanf("%99s", source);

    printf("Enter destination file name: ");
    scanf("%99s", destination);

    src = fopen(source, "r");

    if (src == NULL) {
        printf("Source file not found\n");
        return 1;
    }

    dest = fopen(destination, "w");

    if (dest == NULL) {
        printf("Cannot create destination file\n");
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    printf("File copied successfully\n");

    fclose(src);
    fclose(dest);

    return 0;
}
