#include <stdio.h>

//uma matriz 2x2 q retorna os valores * 7
int main(){


 float matriz[2][2];
 
 /*
  0.0  1.0  2.0
  1.0  1.1  1.2
  2.0  2.1  2.2  
 
 */
    printf("\ninsira valores para a matriz 2x2 respectivamente de cima para baixo e da esquerda para direita:\n");
    
    for(int i = 0; i<2; i++){

        for(int o = 0; o<2; o++){

            scanf("%f",&matriz[i][o]);


        }

    }

    for(int i = 0; i<2; i++){

        for(int o = 0; o<2; o++){

            printf("\n%1.1f", matriz[i][o]*7);

        }

    }


    return 0;
}