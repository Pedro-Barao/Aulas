// vetor 3 posicoes pra receber int
#include <stdio.h>

// retorna 1 se n for primo, 0 se não for
int eh_primo(int n){
    if(n < 2) return 0;
    for(int d = 2; d * d <= n; d++){
        if(n % d == 0) return 0;
    }
    return 1;
}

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
            

        }while(!eh_primo(numero_primo[i])); // repete até digitar um primo
        printf("\ndeu certo\n");

    }
    for(int i=0;i<3;i++){

        printf("\n%d",numero_primo[i]);


    }
        
    return 0;
    
}