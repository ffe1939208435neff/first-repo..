#include <stdio.h>

int main()
{
    float temperature = 25.5;

    if (temperature >= 33)
    {
        printf("Hot\n");
    }
    else if (temperature >= 25)
    {
        printf("Warm\n");
    }
    else if (temperature >= 14)
    {
        printf("Mild\n");
    }
    else
    {
        printf("Cool\n");
    }

    return 0;
}
