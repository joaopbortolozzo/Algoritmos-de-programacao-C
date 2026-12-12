#include <stdio.h>

const char* classificarIMC(float imc){

    if(imc < 18.5){
        return "Peso insuficiente";
    }
    else if(imc <= 24.9){
        return "Normopeso";
    }
    else if(imc <= 26.9){
        return "Sobrepeso grau I";
    }
    else if(imc <= 29.9){
        return "Sobrepeso grau II";
    }
    else if(imc <= 34.9){
        return "Obesidade tipo I";
    }
    else if(imc <= 39.9){
        return "Obesidade tipo II";
    }
    else if(imc <= 49.9){
        return "Obesidade tipo III";
    }
    else{
        return "Obesidade tipo IV";
    }
}

int main(){

    float imc;

    printf("Digite seu IMC: ");
    scanf("%f", &imc);

    printf("Classificacao: %s\n", classificarIMC(imc));

    return 0;
}