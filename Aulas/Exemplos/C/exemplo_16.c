#include <stdio.h>

// uma matriz 2x2 onde os valores sao invertidos(1,0=0,1 e 0,0=1,1)
int main(){

 int variavel;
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

 variavel=matriz[0][0];
 matriz[0][0]=matriz[1][1];
 matriz[1][1]=variavel;

    for(int i = 0; i<2; i++){

        for(int o = 0; o<2; o++){

            printf("\n%1.1f", matriz[i][o]);

        }

    }


    return 0;
}