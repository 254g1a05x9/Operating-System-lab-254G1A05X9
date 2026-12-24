#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 2) { printf("Usage: %s file\n", argv[0]); return 1; }
    FILE *f = fopen(argv[1], "a");
    if (!f) { perror(argv[1]); return 1; }
    fclose(f);
    printf("File created: %s\n", argv[1]);
    return 0;
}
