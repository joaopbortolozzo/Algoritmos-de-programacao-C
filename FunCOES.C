float nMaior(float vl1, float vl2){
    float VLmaior;

    if(vl1 >= vl2){
        VLmaior = vl1;
    }
    else{
        VLmaior = vl2;
    }

    return VLmaior;
}

float nMenor(float vl1, float vl2){
    float vlMenor;

    if(vl1 <= vl2){
        vlMenor = vl1;
    }
    else{
        vlMenor = vl2;
    }
    return vlMenor;
}

int contarCaracteres(char texto[]){

    int contador = 0;

    for(int i = 0; texto[i] != '\0'; i++){
        contador++;
        i++;
    }

    return i;
}














Implementar uma função, em linguagem C / C#, para definir o menor
de dois valores tipo float.