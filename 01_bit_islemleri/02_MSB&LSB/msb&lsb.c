#include <stdio.h>
#include <stdint.h>

uint16_t combine_bytes(uint8_t msb, uint8_t lsb)
{
    return ((uint16_t)msb << 8) | lsb;
}

int main(void)
{
    uint16_t a = combine_bytes(0x12, 0x34);
    printf("0x12, 0x34 -> 0x%04X (%u)\n", a, a);

    uint16_t u = combine_bytes(0xFF, 0x38);
    int16_t  s = (int16_t)u;
    printf("0xFF, 0x38 -> uint16_t: %u , int16_t: %d\n", u, s);
    return 0;
}
