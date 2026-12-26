#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Total allocated processes: %d\n", pscount());
  return 0;
}