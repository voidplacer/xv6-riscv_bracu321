#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  if (argc != 2) {
    printf("Invalid argument\n");
    return 1;
  }

  int n = atoi(argv[1]);
  if (n < 1 || n > 5) {
    printf("Child process count has to be within (1 - 5)\n");
    return 2;
  }

  printf("Creating %d child processes\n", n);
  for (int i = 0; i < n; i++) {
    int pid = fork();

    if (pid < 0) {
      printf("Error: fork() failed\n");
      return -1;
    }

    if (pid == 0) {
      // This is child process
      printf("Child created. PID: %d\n", getpid());
      sleep(200);
      exit(0);
    }
  }

  for (int i = 0; i < n; i++) {
    wait(0);
  }
  printf("All child processes have terminated\n");
  return 0;
}