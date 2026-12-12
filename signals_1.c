#include "signal.h"
#include "stdlib.h"
#include "unistd.h"
#include <stdio.h>

int main(void) {
  unsigned long counter = 0;
  while (1) {
    printf("look I can count to %ld\n", counter);
    counter++;
    usleep(250000); // 250 ms
  }

  return EXIT_SUCCESS;
}