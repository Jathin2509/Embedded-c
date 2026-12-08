#include <stdio.h>

int main(void)
{
    int mode = 1;

    switch (mode)
    {
        case 0:
            printf("MOTOR IDLE\n");
            break;

        case 1:
            printf("MOTOR RUNNING\n");
            break;

        case 2:
            printf("MOTOR PAUSED\n");
            break;

        default:
            printf("INVALID MODE\n");
            break;
    }

    return 0;
}
/*
Expected output:

MOTOR RUNNING

*/