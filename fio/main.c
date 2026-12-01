#include <fcntl.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h> // Required for close()
#include <errno.h>


void err_exit(int errnumber, const char func[], char *formatstring) {
  char *error = strerror(errnumber);

  printf(formatstring, func, error);
  printf("\n");
  exit(EXIT_FAILURE);
  // this is a placeholder for the function
  // to examine error info from errno after an error has occurred
}

int main(int argc, char *argv[]) {
  char * filename = NULL;
  if (argc < 2) {
    printf("\nNot enough arguments supplied \n");
  } else if (argc == 3) {
    printf("\n There were %d arguments \n", argc);
    for (int i = 0; i < argc; i++) {
      printf("%s ", argv[i]);
    }
    printf("\n");
  }

  const char *file_name = "sample.txt";
  int fd = open(file_name, O_APPEND | O_WRONLY, 644);
  lseek(fd, 0, SEEK_SET);

  const char *buf = "hello";

  int result = write(fd, buf, 6);

  if (result == -1) {
    printf("\n There has been an error writing to the file descriptor \n");
    err_exit(errno, __func__, "There has been an error opening the file in %s: \n %s");
  }
}
