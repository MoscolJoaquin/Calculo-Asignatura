#include <stdio.h>

float promedioFinal(int nu);
float CalcularACD();
float CalcularAPE();
float CalcularAA();
float CalcularES();

int main(){

    int NUMEROUNIDADES = 3;
    promedioFinal(NUMEROUNIDADES);

    

    return 0;
}


float promedioFinal(int nu){

    for(int i = 1; i <= nu; i++){
        printf("Unidad %i\n", i);
    }

    return 0.0;
}

float CalcularACD(){

    int numeroActividades;
    float notaActividad;
    float notaAcumulativa = 0;
    float notaFinal;

    printf("Ingrese El numero de actividades para ACD: ");
    scanf("%i", &numeroActividades);

    for(int i = 1; i <= numeroActividades; i++){


        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaActividad);

        while(notaActividad < 1 || notaActividad > 10){
            printf("Nota invalida. Ingrese nuevamente (1-10): ");
            scanf("%f", &notaActividad);
        }

        notaAcumulativa += notaActividad;
    }

    notaFinal = (notaAcumulativa / numeroActividades);
    notaFinal = notaFinal * 0.2;

    return notaFinal;
}


float CalcularAPE(){

    int numeroActividades;
    float notaActividad;
    float notaAcumulativa = 0;
    float notaFinal;

    printf("Ingrese El numero de actividades para APE: ");
    scanf("%i", &numeroActividades);

    for(int i = 1; i <= numeroActividades; i++){

        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaActividad);

        while(notaActividad < 1 || notaActividad > 10){
            printf("Nota invalida. Ingrese nuevamente (1-10): ");
            scanf("%f", &notaActividad);
        }

        notaAcumulativa += notaActividad;
    }

    notaFinal = (notaAcumulativa / numeroActividades);
    notaFinal = notaFinal * 0.25;

    return notaFinal;
}


float CalcularAA(){

    int numeroActividades;
    float notaActividad;
    float notaAcumulativa = 0;
    float notaFinal;

    printf("Ingrese El numero de actividades para AA: ");
    scanf("%i", &numeroActividades);

    for(int i = 1; i <= numeroActividades; i++){

        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaActividad);

        while(notaActividad < 1 || notaActividad > 10){
            printf("Nota invalida. Ingrese nuevamente (1-10): ");
            scanf("%f", &notaActividad);
        }

        notaAcumulativa += notaActividad;
    }

    notaFinal = (notaAcumulativa / numeroActividades);
    notaFinal = notaFinal * 0.2;

    return notaFinal;
}


float CalcularES(){

    float n1, n2, n3;

    printf("Ingrese la nota de la evaluacion: ");
    scanf("%f", &n1);
    while(n1 < 1 || n1 > 10){
        printf("Nota invalida. Ingrese nuevamente (1-10): ");
        scanf("%f", &n1);
    }

    printf("Ingrese la nota del proyecto: ");
    scanf("%f", &n2);
    while(n2 < 1 || n2 > 10){
        printf("Nota invalida. Ingrese nuevamente (1-10): ");
        scanf("%f", &n2);
    }

    n1 = n1 * 0.40;
    n2 = n2 * 0.60;
    n3 = (n1 + n2) * 0.35;

    return n3;
}