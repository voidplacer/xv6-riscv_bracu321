#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  if (argc != 2) {
    printf("Error: Only 1 argument can be accepted\n");
    return 1;
  }
  int search_pid = atoi(argv[1]);

  if (search_pid <= 0) {
    printf("Invalid PID. (PID > 0) can be accepted\n");
    return 1;
  }

  return psinfo(search_pid);
}