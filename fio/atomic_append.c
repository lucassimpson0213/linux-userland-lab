#include <stdio.h>

int main(int argc, char *argv[]) {
  // atomic append; takes three arguments $ atomic_append filename num-bytes [x]
  if (argc < 2) {
    printf("\nNot enough arguments supplied \n");
  } else if (argc == 3) {
    printf("\n There were %d arguments \n", argc);
    for (int i = 0; i < argc; i++) {
      printf("%s ", argv[i]);
    }
    printf("\n");
  }
}
