#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 3) { printf("Usage: %s source destination\n", argv[0]); return 1; }
    FILE *in = fopen(argv[1], "r");
    if (!in) { perror(argv[1]); return 1; }
    FILE *out = fopen(argv[2], "w");
    if (!out) { perror(argv[2]); fclose(in); return 1; }
    int ch;
    while ((ch = fgetc(in)) != EOF) fputc(ch, out);
    fclose(in);
    fclose(out);
    printf("File copied successfully\n");
    return 0;
}
