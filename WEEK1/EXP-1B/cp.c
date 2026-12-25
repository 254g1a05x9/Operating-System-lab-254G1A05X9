#include <stdio.h>
int main(int c, char *v[]) {
    if (c != 3) return 1;
    FILE *in = fopen(v[1], "r");
    if (!in) { perror(v[1]); return 1; }
    FILE *out = fopen(v[2], "w");
    if (!out) { perror(v[2]); return 1; }
    int ch;
    while ((ch = fgetc(in)) != EOF) fputc(ch, out);
    fclose(in); fclose(out);
    printf("File copied successfully\n");
    return 0;
}