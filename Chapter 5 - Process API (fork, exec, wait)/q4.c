#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/wait.h>

int main()
{
  int rc = fork();
  if (rc < 0)
  {
    fprintf(stderr, "error");
    exit(1);
  }
  else if (rc == 0)
  {
    char *args[] = {"/bin/ls", NULL};
    execvp(args[0], args);
  }
  else
  {
    wait(NULL);
  }
  return 0;
}