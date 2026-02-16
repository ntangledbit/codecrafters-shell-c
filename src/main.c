#include <stdio.h>
//#include <stdlib.h>
#include <string.h>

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

    printf("%s: command not found\n", command);
  }
  return 0;
}
