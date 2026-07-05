#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/wait.h>

int main()
{
  int pipefd[2];
  pipe(pipefd);

  int rc1 = fork();
  if (rc1 == 0)
  {
    write(pipefd[1], "hello from child 1\n", 19);
    exit(0);
  }

  int rc2 = fork();
  if (rc2 == 0)
  {
    char buffer[100];
    read(pipefd[0], buffer, 100);
    printf("Child 2 received: %s", buffer);
    exit(0);
  }

  wait(NULL);
  wait(NULL);
  return 0;
}