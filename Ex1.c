#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int num1, num2, num3, divI, somA, Mult, subI;
    
    printf("Digite o primeiro numero: \n");
    scanf("%d", num1);
    printf("Digite o segundo numero: \n");
    scanf("%d", num2);
    printf("Digite o terceiro numero: ");
    scanf("%d", num3);

    if (num1 > num2){
        printf("O numero 1 e maior que o numero 2");
    } 
    else 
    { 
        printf("o Numero 1 é menor que o numero 2");
       
    }

    if (num2 < num3){
        printf("O numero 2 e menor que o numero 2");
    }
    
        else
        {
            printf("o numero 2 e maior que o numero 3");
        
        }
        
        
    
    
    
    

    somA = num1 + num2 + num3;
    subI = num1 - num2 - num3;
    divI = num1 / num2 / num3;
    Mult = num1 * num2 * num3;
    


    


}