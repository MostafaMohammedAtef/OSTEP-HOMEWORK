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
    printf("Child: PID = %d\n", (int)getpid());
  }
  else
  {
    int wc = waitpid(rc, NULL, 0);
    printf("Parent: waitpid returned %d\n", wc);
  }
  return 0;
}