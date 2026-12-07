#include "io.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <assert.h>

double* read_points(FILE *f, int* n_out, int *d_out) {
  int32_t n;
  int32_t d;

  fread(&n, sizeof(int32_t), 1, f);

  fread(&d, sizeof(int32_t), 1, f);

  double *data = malloc(n * d * sizeof(double));

  fread(data, sizeof(double), n * d, f);

  *n_out = n;
  *d_out = d;

  if (data == NULL) {
    return NULL;
  }

  return data;
}

int* read_indexes(FILE *f, int *n_out, int *k_out) {
  assert(0);
}

int write_points(FILE *f, int32_t n, int32_t d, double *data) {
  assert(0);
}

int write_indexes(FILE *f, int32_t n, int32_t k, int *data) {
  assert(0);
}
