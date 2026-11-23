#include "stdio.h"
#include "bitvec8.h"

bitvec8 bitvec8_from_int(unsigned int x) {
  return 0xFF & x;
}

unsigned int bitvec8_to_int(bitvec8 v) {
  return v;
}

void bitvec8_print(bitvec8 v) {
  putchar('0' + ((v>>7) & 1));
  putchar('0' + ((v>>6) & 1));
  putchar('0' + ((v>>5) & 1));
  putchar('0' + ((v>>4) & 1));
  putchar('0' + ((v>>3) & 1));
  putchar('0' + ((v>>2) & 1));
  putchar('0' + ((v>>1) & 1));
  putchar('0' + (v & 1));
}

bitvec8 bitvec8_set(bitvec8 v, int i) {
  return v | (1 << i);
}

bitvec8 bitvec8_clear(bitvec8 v, int i) {
  return v & ~(1 << i);
}

bool bitvec8_get(bitvec8 v, int i) {
  // Din kode her
}

bool bitvec8_all(bitvec8 v) {
  // Din kode her
}

bool bitvec8_any(bitvec8 v) {
  // Din kode her
}

bool bitvec8_none(bitvec8 v) {
  // Din kode her
}

bool bitvec8_one(bitvec8 v) {
  // Din kode her
}
