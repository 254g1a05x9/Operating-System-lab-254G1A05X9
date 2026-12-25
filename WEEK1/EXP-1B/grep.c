#include <stdio.h>
#include <string.h>
int main(int c, char *v[]) {
    if (c != 3) return 1;
    FILE *f = fopen(v[2], "r");
    if (!f) { perror(v[2]); return 1; }
    char line[1024];
    while (fgets(line, sizeof line, f))
        if (strstr(line, v[1])) printf("%s", line);
    fclose(f);
    return 0;
}