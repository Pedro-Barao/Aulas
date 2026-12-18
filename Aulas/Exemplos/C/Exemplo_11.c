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
    int matrix_3_por_3[3][3];
    int multiplicacao = 1;
    int diagonal_principal = 0, diagonal_secundaria = 0;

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

<<<<<<< HEAD
    //200 pq dai o vetor fica preenchido com os 100 valores, se fosse 100 o vetor teria 50 valores e seria melhor printar com while
=======
>>>>>>> a568cc9990fd8aba1934a9918824ffbb8adfe7e1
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

    /*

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

    */
    
    /*
   
        1) Uma matriz 2 por 2 que eu posso escolher todos os valores
        2) Uma matriz 2 por 2 onde eu coloco valores e ela retorna eles * 7
        3) uma matriz 2 por 2 onde eu escrevo os valores e cada bloco tem a condição de (X é o valor colocado por mim):

        3.1) 0.0 x + 2
        3.2) 0.1 (x ^ 2) + 5
        3.3) 1.0 (x - 4) + (x / 2)
        3.4) 1.1 5 * x * 10 - 245

        4) Uma matriz 2 por 2 onde eu quero que inverta os valores (0,1 -> 1,0 | 0,0 -> 0,1)

        5) Uma matriz 2 por 2 onde eu quero que inverta os valores (0,1 -> 1,0 * 10 | 0,0 - 456 -> 0,1 ^ 2)

        6) Uma matriz 3 por 3 e sua determinante

        7) Uma matriz 3 por 3 com todos os valores divididos por 3 e sua determinante ao quadrado


        -------------
        | 0.0 | 0.1 |
        -------------
        | 1.0 | 1.1 |
        -------------

        -------------------
        | 0.0 | 0.1 | 0.2 |
        -------------------
        | 1.0 | 1.1 | 1.2 |
        -------------------
        | 2.0 | 2.1 | 2.2 |
        -------------------

    */

    for(int i = 0; i < 3; i++)
    {

        for(int o = 0; o < 3; o++)
        {

            matrix_3_por_3[i][o] = i + o;

        }

    }

    diagonal_principal += 
                        (matrix_3_por_3[0][0] * matrix_3_por_3[1][1] * matrix_3_por_3[2][2]) + 
                        (matrix_3_por_3[0][1] * matrix_3_por_3[1][2] * matrix_3_por_3[2][0]) +
                        (matrix_3_por_3[1][0] * matrix_3_por_3[2][1] * matrix_3_por_3[0][2]);

    diagonal_secundaria += 
                        (matrix_3_por_3[0][2] * matrix_3_por_3[1][1] * matrix_3_por_3[2][0]) + 
                        (matrix_3_por_3[0][1] * matrix_3_por_3[1][0] * matrix_3_por_3[2][2]) +
                        (matrix_3_por_3[0][0] * matrix_3_por_3[2][1] * matrix_3_por_3[1][2]);

    for(int i = 0; i < 3; i++)
    {

        printf("----------------\n");

        for(int o = 0; o < 3; o++)
        {

            printf("| %2d ", matrix_3_por_3[i][o]);

        }

        printf("|\n");

    }

    printf("----------------\n\n");


    printf("\nPrincipal:  %d\n", diagonal_principal);
    printf("\nSecundaria: %d\n", diagonal_secundaria);
    printf("\nFinal:      %d\n", diagonal_principal - diagonal_secundaria);

    return 0;

}