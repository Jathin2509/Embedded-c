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
/* Explanation
- uint32_t stores a 32-bit unsigned value. Use it for nonnegative quantities such as voltage in millivolts.
- int32_t stores a signed 32-bit value. Use it when a negative result has meaning.
- 1200 + 1300 gives 2500 mV.
- 1500 - 1700 gives -200 rpm.
*/