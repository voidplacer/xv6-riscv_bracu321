#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  if (argc != 2) {
    printf("Error: Need exactly 1 argument (int)\n");
    return 1;
  }

  int timer = atoi(argv[1]);
  if (timer <= 0) {
    printf("Need timer more than 0 seconds\n");
    return 1;
  }

  sleep(timer);
  return 0;
}