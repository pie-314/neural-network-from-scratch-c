#include "neuron.h"
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

  if (argc < 2) {
    printf("Usage: %s <sequence_file>\n", argv[0]);
    return 1;
  }

  FILE *fptr = fopen(argv[1], "r");
  if (!fptr) {
    printf("Error: Could not open file %s\n", argv[1]);
    return 1;
  }

  char myString[100];
  int size = 0;

  while (fgets(myString, sizeof(myString), fptr))
    size++;

  rewind(fptr);

  int *arr = malloc(size * sizeof(int));
  if (!arr) {
    printf("Memory allocation failed\n");
    fclose(fptr);
    return 1;
  }

  int index = 0;
  while (fgets(myString, sizeof(myString), fptr))
    arr[index++] = atoi(myString);

  fclose(fptr);

  if (size < 3) {
    printf("Error: Sequence must contain at least 3 numbers\n");
    free(arr);
    return 1;
  }

  int train_size = size - 2;

  int *prev = malloc(train_size * sizeof(int));
  int *curr = malloc(train_size * sizeof(int));
  int *target = malloc(train_size * sizeof(int));

  if (!prev || !curr || !target) {
    printf("Memory allocation failed\n");
    free(arr);
    free(prev);
    free(curr);
    free(target);
    return 1;
  }

  for (int i = 0; i < train_size; i++) {
    prev[i] = arr[i];
    curr[i] = arr[i + 1];
    target[i] = arr[i + 2];
  }

  Neuron model;
  train(&model, prev, curr, target, train_size, 1000000);

  printf("w1   : %f\n", model.w1);
  printf("w2   : %f\n", model.w2);
  printf("bias : %f\n", model.bias);

  double previous = arr[size - 2];
  double current = arr[size - 1];

  printf("\nPredicted values:\n");

  for (int i = 0; i < 5; i++) {
    double next = predict(&model, previous, current);

    printf("%f\n", next);

    previous = current;
    current = next;
  }

  free(arr);
  free(prev);
  free(curr);
  free(target);

  return 0;
}
