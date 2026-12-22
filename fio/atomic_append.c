#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h> // Required for close()

void err_exit(int errnumber, const char func[], char *formatstring) {
  char *error = strerror(errnumber);

  printf(formatstring, func, error);
  printf("\n");
  exit(EXIT_FAILURE);
  // this is a placeholder for the function
  // to examine error info from errno after an error has occurred
}

int verify_transform_num_bytes(const char *num_bytes_str) {
  char *endptr;
  // The double pointer is a pointer to the list.
  int val = strtol(num_bytes_str, &endptr, 10);
  // use man strtol for string to long conversion
  // on windows this converts a string to a 32 bit integer while on macos and
  // linux it parses it to a 64 bit integer

  return val;
}

int main(int argc, char *argv[]) {
  char *filename = NULL;

  if (argc < 2) {
    printf("\nNot enough arguments supplied \n");
    fprintf(stdout, "usage: ./atomic_append [OPTIONS] <file> <num-bytes> [x]");
  } else if (argc == 3) {
    printf("\n There were %d arguments \n", argc);
    for (int i = 0; i < argc; i++) {
      printf("%s ", argv[i]);
    }
    printf("\n");
  }

  const char *file_name = "sample.txt";
  int fd = 0;
  if (argc >= 3) {
    fd = open(file_name, O_WRONLY, 644);
  } else {
    fd = open(file_name, O_APPEND | O_WRONLY, 644);
  }

  if (fd == -1) {
    err_exit(
        errno, __func__,
        "There has been an error opening the file descriptor in %s: \n %s");
  }

  int amt_bytes = verify_transform_num_bytes(argv[2]);
  const char *null_byte = "";

  int result = 0;
  for (int i = 0; i < amt_bytes; i++) {
    if (argc == 3) {
      lseek(fd, 0, SEEK_END);
    }
    result = write(fd, null_byte, 1);
    if (result == -1) {
      printf("\n There has been an error writing to the file descriptor \n");
      err_exit(errno, __func__,
               "There has been an error opening the file in %s: \n %s");
    }
  }
}
