#include <stdio.h>

int main() {
unsigned int little_endian_value = 0x12345678;
unsigned int big_endian_value;
unsigned char *little_endian_ptr = (unsigned char*)&little_endian_value;

unsigned char *big_endian_ptr = (unsigned char*)&big_endian_value;

printf("Little Endian: 0x%X\n",little_endian_value);

// Swap the bytes using pointers
big_endian_ptr[0] = little_endian_ptr[3];
big_endian_ptr[1] = little_endian_ptr[2];
big_endian_ptr[2] = little_endian_ptr[1];
big_endian_ptr[3] = little_endian_ptr[0];

printf("Big Endian: 0x%X\n", big_endian_value);

return 0;
}