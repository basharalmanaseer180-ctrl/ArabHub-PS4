#include <stdio.h>
#include <orbis/libkernel.h>
int main() {
  printf("Arab Hub Started\n");
  while(1) { sceKernelUsleep(100000); }
  return 0;
}