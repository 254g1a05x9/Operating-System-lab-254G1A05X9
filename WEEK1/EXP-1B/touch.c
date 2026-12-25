 #include <stdio.h>

int main() {
    char filename[100];
    FILE *fp;

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "w");

    if (fp == NULL) {
        printf("File creation failed\n");
        return 1;
    }
