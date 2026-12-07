#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>

int main(void)
{
    int16_t temp_c = 80;

    bool trip = (temp_c >= 80);
    bool above = (temp_c > 80);

    printf("Trip: %d\n", trip);
    printf("Above limit: %d\n", above);

    return 0;
}