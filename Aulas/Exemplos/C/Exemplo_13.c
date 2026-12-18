#include <stdio.h>

int main()
{

    int matriz[2][2];

    for(int i = 0; i < 2; i++)
    {

        for(int o = 0; o < 2; o++)
        {

            scanf("%d", &matriz[i][o]);

        }

    }

    for(int i = 0; i < 2; i++)
    {

        for(int o = 0; o < 2; o++)
        {

            printf("\n%d\n", matriz[i][o]);

        }

    }

    return 0;

}