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
    close(STDOUT_FILENO);
    printf("Child: PID = %d\n", (int)getpid());
  }
  else
  {
    int wc = waitpid(-1, NULL, 0);
    printf("Parent: wait returned %d\n", wc);
  }
  return 0;
}