#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 2) { printf("Usage: %s file\n", argv[0]); return 1; }
    FILE *f = fopen(argv[1], "r");
    if (!f) { perror(argv[1]); return 1; }
    int ch;
    while ((ch = fgetc(f)) != EOF) putchar(ch);
    fclose(f);
    return 0;
}
