#include <stdio.h>

int main()
{

    //Seta, Com direção e Magnutude: VETOOOOOOOOOOOOOOOOOOR

    /*
        vetor e um conjunto de variaveis, cada "caixinha" e uma variavel
        Uma matriz que guarda todas as informações em uma linha

        Vetor Comum (X x 1)
        -----
        | 0 |
        -----
        | 0 |
        -----
        
        Vetor Matrix (X x X)
        ---------
        | 0 | 0 |
        | 0 | 0 |
        ---------

        Tipo Nome[Quantas Linha];

        Tipo Nome[Quantas Linha][Quantas Coluna];
    */

    int flores[3]; // = {1, 2, 3};
    int numeros[100];
    float numeros_quebrados[100];
    int dobro_numeros[5][5];
    int multiplicacao = 1;

    /*

        //VETOR COMEÇA EM 0: 0, 1 e 2
        flores[0] = 1;
        flores[1] = 2;
        flores[2] = 3;

    */

    // esse for serve pra guardar os valores no vetor
    for(int i = 0; i < 3; i++)
    {

        flores[i] = i + 1;

    }

    /*esse serviria pra printar

        for(int i = 0; i < 3; i++)
        {

            printf("\n%d\n", flores[i]);

        }

    */

    //200 pq dai o vetor fica preenchido com os 100 valores, se fosse 100 o vetor teria 50 valores e seria melhor printar com while
    for(int i = 0; i < 200; i++)
    {
        //verifica se e par
        if(i % 2 != 0)
        {

            numeros[i / 2] = i;

            /* se nao fosse i/2 ficaria assim
            
                numeros:

                0 = nada
                1 = 1
                2 = nada
                3 = 3
                4 = nada
                ...
                99 = 99
                100 = nada
                101 (NÃO EXISTE)
            
            */

        }

    }

    for(int i = 0; i < 200; i++)
    {

        if(i % 2 != 0)
        {

            //Tipo_NOVO Nome = (Tipo_NOVO) Variável OU Valor velhos;
            float numero_quebrado = (float) i;

            numeros[i / 2] = i;
            numeros_quebrados[i / 2] = numero_quebrado;

            /*
            
                numeros:

                0 = nada
                1 = 1
                2 = nada
                3 = 3
                4 = nada
                ...
                99 = 99
                100 = nada
                101 (NÃO EXISTE)
            
            */

        }

    }

    /* para printar

        for(int i = 0; i < 100; i++)
        {

            printf("\n%d\n", numeros[i]);

        }



        for(int i = 0; i < 100; i++)
        {

            printf("\n%.2f\n", numeros_quebrados[i]);

        }
    
    */

    /*

        -------------------------------
        | 0.0 | 0.1 | 0.2 | 0.3 | 0.4 |
        -------------------------------
        | 1.0 | 1.1 | 1.2 | 1.3 | 1.4 |
        -------------------------------
        | 2.0 | 2.1 | 2.2 | 2.3 | 2.4 |
        -------------------------------
        | 3.0 | 3.1 | 3.2 | 3.3 | 3.4 |
        -------------------------------
        | 4.0 | 4.1 | 4.2 | 4.3 | 4.4 |
        -------------------------------

    */
    // i e a linha
    for(int i = 0; i < 5; i++)
    {
        // o e coluna
        for(int o = 0; o < 5; o++)
        {
            //isso significa: na posicao 0.0 o valor q a ocupara sera 0+0
            dobro_numeros[i][o] = i + o;

            if(i == 1)
            {

                int valor;
                valor = dobro_numeros[i][o];
                dobro_numeros[i][o] = dobro_numeros[i - 1][o];
                dobro_numeros[i - 1][o] = valor;

            }

            if(i == 2)
            {

                int valor;
                valor = dobro_numeros[i][o] - (2 * dobro_numeros[i - 2][o]);
                dobro_numeros[i][o] = valor;

                dobro_numeros[i][o] += dobro_numeros[i - 1][o];

            }

            if(i == 3)
            {

                int valor;
                valor = dobro_numeros[i][o] - (3 * dobro_numeros[i - 3][o]);
                dobro_numeros[i][o] = valor;

                dobro_numeros[i][o] += 2 * dobro_numeros[i - 2][o];
                
            }

            if(i == 4)
            {

                int valor;
                valor = dobro_numeros[i][o] - (4 * dobro_numeros[i - 4][o]);
                dobro_numeros[i][o] = valor;

                dobro_numeros[i][o] += 3 * dobro_numeros[i - 3][o];

            }

        }

    }

    printf("\n");

    for(int i = 0; i < 5; i++)
    {

        printf("--------------------------\n");

        for(int o = 0; o < 5; o++)
        {

            printf("| %2d ", dobro_numeros[i][o]);

        }

        printf("|\n");

    }

    printf("--------------------------\n\n");

    return 0;
    
}