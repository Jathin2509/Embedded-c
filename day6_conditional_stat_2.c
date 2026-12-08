#include <stdbool.h>
#include <stdio.h>

bool Can_Start(bool valid, bool ready, bool request)
{
    if (!valid)
    {
        return false;
    }

    if (!ready)
    {
        return false;
    }

    return request;
}

int main(void)
{
    bool valid = true;
    bool ready = true;
    bool request = true;

    bool result = Can_Start(valid, ready, request);

    if (result)
    {
        printf("System can START\n");
    }
    else
    {
        printf("System cannot START\n");
    }

    return 0;
}
/*

Expected output:

System can START

*/