#include <munit.h>
#include "exercise.h"
#include <stdio.h>

void test_average(int foo, int bar, int baz){
  float result = get_average(foo, bar, baz);
  munit_assert_float(result, ==, 4);
}

int main(int argc, char *argv[]) {
  printf("hello");
  test_average(3, 4, 5);
  return 0;
}
