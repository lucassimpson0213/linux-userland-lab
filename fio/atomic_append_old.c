#include <stdio.h>
#include <string.h>


int verify_transform_num_bytes(const char *num_bytes_str) {   
    char * endptr;
    strtol(num_bytes_str, &endptr, 10);
    // use man strtol for string to long conversion
    // on windows this converts a string to a 32 bit integer while on macos and linux it parses it to 
    // a 64 bit integer
    
    return 0;
}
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
