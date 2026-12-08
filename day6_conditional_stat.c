#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>


typedef enum
{
  BAT_INVALID, BAT_HOT, BAT_OV, BAT_UV, BAT_OK
} BatteryStatus;

int main()
{
    bool valid = true;
    uint32_t mv = 12000;
    int16_t temp_c = 25;
    bool request = true;

    BatteryStatus status;
    bool permit = false;

    if (!valid)
    {
        status = BAT_INVALID;
    }

    else if (temp_c >= 60)
    {
        status = BAT_HOT;
    }

    else if (mv > 14500)
    {
        status = BAT_OV;
    }

    else if (mv < 11000)
    {
        status = BAT_UV;
    }

    else
    {
        status = BAT_OK;

        if (request)
        {
            permit = true;
        }
    }

    printf("Battery Status: ");

    switch (status)
    {
        case BAT_INVALID:
            printf("INVALID\n");
            break;

        case BAT_HOT:
            printf("HOT\n");
            break;

        case BAT_OV:
            printf("OVERVOLTAGE\n");
            break;

        case BAT_UV:
            printf("UNDERVOLTAGE\n");
            break;

        case BAT_OK:
            printf("NORMAL\n");
            break;
    }

    printf("Permission: %s\n", permit ? "YES" : "NO");

    return 0;
}

/*

Expected output:

	Battery Status: NORMAL
	Permission: YES

*/