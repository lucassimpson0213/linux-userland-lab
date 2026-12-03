#ifndef  TESTING_H
#define TESTING_H
#include <stdio.h>
#define ASSERT(EXP)                                                            \
  do {                                                                         \
    if (EXP) {                                                                 \
      printf("passed %s", #EXP);                                               \
    } else {                                                                   \
      printf("Error occurred at line: %d in %s ", __LINE__, __FILE__);         \
      printf("%s", #EXP);                                                      \
    }                                                                          \
  } while (0)

#define EXPECT_EQ_INT(value, expected)                                         \
  do {                                                                         \
    ASSERT(value == expected);                                                 \
  } while (0)
// if this gets confusing use cc to compile: cc -E -P source.c
void assert_eq_char_arr(char **actual, char **expected);
// define it in it's own source file, if you import this definition then it will be able to access the function in testing.c, because
// //all global functions have external linkage
// // https://learn.microsoft.com/en-us/cpp/cpp/program-and-linkage-cpp?view=msvc-170
// void assert_eq_char_arr(char *actual[], char *expected[]) {}
#endif
