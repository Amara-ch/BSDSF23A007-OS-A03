#include "shell.h"

int main() {
    printf("Welcome to my shell!\n");
    while(1) {
        printf("myshell> ");
        char cmd[1024];
        fgets(cmd, 1024, stdin);

        // exit command
        if (strncmp(cmd, "exit", 4) == 0)
            break;

        printf("You typed: %s", cmd);
    }
    return 0;
}
