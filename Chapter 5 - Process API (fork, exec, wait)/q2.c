#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/wait.h>

int main()
{
  int fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
  int rc = fork();
  if (rc < 0)
  {
    fprintf(stderr, "error");
    exit(1);
  }
  else if (rc == 0)
  {
    printf("this is the child with the pid: %d\n", (int)getpid());
    write(fd, "hello from child\n", 17);
  }
  else
  {
    printf("this is the parent with the pid: %d\n", (int)getpid());
    write(fd, "hello from parent\n", 18);
  }
  return 0;
}