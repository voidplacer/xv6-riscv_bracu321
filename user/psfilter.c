#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  if (argc != 2) {
    printf("Error: Only 1 argument can be accepted\n");
    return 1;
  }
  int matching_state = atoi(argv[1]);

  if (matching_state < 1) {
    printf("Invalid state. (State > 0) can be accepted\n");
    return 1;
  }

  return psfilter(matching_state);
}