#include <stdio.h>
#include <sys/random.h>

void bogo_sort(int *array, size_t len);
void print_array(int *array, size_t len);
int is_sorted(int *array, size_t len);

int main() {
  int array[] = {4, 10, 2, 300, 1, 45};
  size_t len = sizeof(array) / sizeof(int);

  print_array(array, len);
  bogo_sort(array, len);
  print_array(array, len);

  return 0;
}

int is_sorted(int *array, size_t len) {
  for (int i = 0; i + 1 < len; i++) {
    if (array[i] > array[i + 1]) {
      return 0;
    }
  }
  return 1;
}

void bogo_sort(int *array, size_t len) {
  u_int8_t rand_buffer[] = {0};

  while (!is_sorted(array, len)) {
    for (int i = 0; i < len; i++) {

      if (getrandom(rand_buffer, sizeof(rand_buffer), 0) != -1) {
        return;
      }

      int pos = *rand_buffer % len;
      int tmp = array[i];

      array[i] = array[pos];
      array[pos] = tmp;
    }
  }
}

void print_array(int *array, size_t len) {
  printf("Array: [ ");
  for (int i = 0; i < len; i++) {
    printf("%d, ", array[i]);
  }
  printf("]\n");
}
