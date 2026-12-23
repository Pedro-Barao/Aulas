#include <stdio.h>

//uma matriz 2x2 onde cada bloco tem uma condicao(contas especificas)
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

            if(i == 0 && o == 0){

                printf("\n%1.1f", matriz[i][o]+2);

            }

             if(i == 0 && o == 1){

                printf("\n%1.1f", matriz[i][o]*matriz[i][o]+5);

            }
             if(i == 1 && o == 0){

                printf("\n%1.1f", (matriz[i][o]-4)+(matriz[i][o]/2));

            }
             if(i == 1 && o == 1){

                printf("\n%1.1f", matriz[i][o]*5*10-245);

            }

        }

    }
    return 0;
}