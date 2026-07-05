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
    int wc = wait(NULL);
    printf("Child: wait returned %d\n", wc);
  }
  else
  {
    int wc = wait(NULL);
    printf("Parent: wait returned %d\n", wc);
  }
  return 0;
}