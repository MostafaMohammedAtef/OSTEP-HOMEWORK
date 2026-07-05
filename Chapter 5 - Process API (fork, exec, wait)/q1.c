#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
  int x = 100;
  printf("before fork: x = %d\n", x);
  int rc = fork();
  if (rc < 0)
  {
    fprintf(stderr, "fork failed\n");
    exit(1);
  }
  else if (rc == 0)
  {
    printf("child sees x = %d\n", x);
    x = 200;
    printf("child changed x to = %d\n", x);
  }
  else
  {
    printf("parent sees x = %d\n", x);
    x = 300;
    printf("parent changed x to = %d\n", x);
  }
  return 0;
}