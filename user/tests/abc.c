#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"
#include "user/common.h"

#define CHAR_NUM 26
int mynext = 0;

int main(int argc, char *argv[]) {
  int pid = fork();	

  if (pid == 0) {
    while (mynext < CHAR_NUM) {
      printf("%c ", 'A' + mynext);
      mynext++;
    }
    exit(0); 
  } else {
    while (mynext < CHAR_NUM) {
      printf("%c ", 'a' + mynext);
      mynext++;
      if (mynext == 7)
        spin(10);
    }
  }

  wait(NULL);
  printf("\n");
  
  return 0;
}
