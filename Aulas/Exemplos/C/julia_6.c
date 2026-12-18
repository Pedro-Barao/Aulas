// vetor 3 posicoes pra receber int
#include <stdio.h>
//ERRADO
int main(){

    int numero_primo [3];
    numero_primo[2]= 2;
    numero_primo[0]= 3;
    numero_primo[1]= 5;


    printf("\n%d, %d, %d\n",numero_primo[2],numero_primo[0],numero_primo[1]);

    printf("\n%d, %d, %d\n",numero_primo[2]*7,numero_primo[0]*7,numero_primo[1]*7);

    printf("\n%d\n",((numero_primo[2]+numero_primo[0]+numero_primo[1])*7)/3);

    printf("\n%d\n",(numero_primo[2]+numero_primo[0]+numero_primo[1])/3);

    for(int i=0; i<3; i++){

        do{
            printf("\ndigite um valor");
            scanf("%d",&numero_primo[i]);
            

        }while(
            
            numero_primo[i] % 2 != 0
            ||
            numero_primo[i] % 3 != 0
            ||
            numero_primo[i] % 5 != 0
            ||
            numero_primo[i] % 7 != 0

        );
        printf("\ndeu certo\n");

    }
    for(int i=0;i<3;i++){

        printf("\n%d",numero_primo[i]);


    }
        
    return 0;
}