#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  char command[1024];

  while (1) {
    printf("$ ");

    if (fgets(command, sizeof(command), stdin) == NULL) break;

    // Remove trailing newline
    command[strcspn(command, "\n")] = '\0';

    if (strlen(command) == 0) continue;

    if (strcmp(command, "exit") == 0) {
        exit(0);
    }

    printf("%s: command not found\n", command);
  }
  return 0;
}
