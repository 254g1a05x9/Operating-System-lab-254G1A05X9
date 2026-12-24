#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <dirent.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <sys/wait.h>

void print_permissions(mode_t m) {
    printf("Permissions: ");
    for (int i = 8; i >= 0; i--)
        putchar((m & (1 << i)) ? "xwr"[i % 3] : '-');
    putchar('\n');
}

void list_directory(const char *path) {
    DIR *d = opendir(path);
    if (!d) { perror("opendir"); return; }
    struct dirent *e;
    printf("Files in %s:\n", path);
    while ((e = readdir(d)) != NULL) printf("  %s\n", e->d_name);
    closedir(d);
}

int main(void) {
    int status;
    struct stat info;
    pid_t pid = fork();

    if (pid < 0) { perror("fork"); exit(1); }

    if (pid == 0) {
        printf("Child process ID: %d\n", getpid());
        printf("Child lists directory contents:\n");
        fflush(stdout);
        execlp("/bin/ls", "ls", (char *)NULL);
        perror("execlp");
        exit(1);
    }

    wait(&status);
    printf("Parent process ID: %d\n", getpid());
    if (WIFEXITED(status))
        printf("Child exit status: %d\n", WEXITSTATUS(status));

    if (stat("example.txt", &info) == 0) {
        printf("example.txt exists\n");
        print_permissions(info.st_mode);
        printf("Size: %ld bytes\n", (long)info.st_size);
    } else {
        perror("stat");
    }

    list_directory("..");

    int fd = open("testfile.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) { perror("open"); exit(1); }
    const char msg[] = "Hello, this is a test file!\n";
    if (write(fd, msg, sizeof msg - 1) < 0) perror("write");
    close(fd);
    printf("testfile.txt written and closed\n");
    exit(0);
}
