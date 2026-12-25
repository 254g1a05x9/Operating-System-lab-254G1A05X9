#include <stdio.h>
int main(int c, char *v[]) {
    if (c != 2) return 1;
    FILE *f = fopen(v[1], "r");
    if (!f) { perror(v[1]); return 1; }
    int ch;
    while ((ch = fgetc(f)) != EOF) putchar(ch);
    fclose(f);
    return 0;
}
