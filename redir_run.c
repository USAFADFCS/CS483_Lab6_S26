/** redir_run.c
* ===========================================================
* Name: name, date
* Section: your section
* Project: Lab06 - More Syscalls and Output Redirection
* =========================================================== */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/wait.h>

int main() {
    pid_t pid;
    int fd;

    // TODO 1: Open "out.txt" for writing (create if needed, truncate if exists)
    // Hint: use open() with O_WRONLY | O_CREAT | O_TRUNC

    pid = fork();

    if (pid < 0) {
        perror("fork");
        exit(1);
    }

    if (pid == 0) {
        // Child process

        // TODO 2: Redirect stdout to the file using dup2()

        // TODO 3: Close the original file descriptor

        // TODO 4: Execute "ls" using execvp()
        // Hint: char *args[] = {"ls", NULL};

        perror("execvp");
        exit(1);
    } else {
        // Parent process

        // TODO 5: Close the file
        
        // TODO 6: Wait for the child to complete
    }

    return 0;
}
