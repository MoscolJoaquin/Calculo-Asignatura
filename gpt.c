#include <stdio.h>

float calcPromedioFinal(int nu);
float calcACD();
float calcAPE();
float calcAA();
float calcES();

int main() {
    int NUMUNIDADES = 3;
    float promedioFinal;

    promedioFinal = calcPromedioFinal(NUMUNIDADES);
    printf("\nSu promedio final de la asignatura es de: %.2f\n", promedioFinal);

    return 0;
}

float calcPromedioFinal(int nu){
    float notaUnidad = 0.0f;
    float notaSuma = 0.0f;
    float notaFinal = 0.0f;

    for(int i = 1; i <= nu; i++){
        printf("-----UNIDAD %i-----\n", i);
        notaUnidad = calcACD() + calcAPE() + calcAA() + calcES();
        notaSuma += notaUnidad;

        printf("Promedio de la unidad %i: %.2f\n", i, notaUnidad);
        printf("---------------------------------------\n");
    }
    notaFinal = notaSuma / nu;

    if (notaFinal >= 7.0f) {
        printf("\n---------- APROBADO ------------\n");
    } else if (notaFinal >= 2.5f) {
        printf("\n---------- SUPLETORIO ----------\n");
    } else {
        printf("\n---------- REPROBADO -----------\n");
    }

    if (notaUnidad >= 7.0f) {
        printf("Estado unidad %i: APROBADO\n", i);
     } else if (notaUnidad >= 2.5f) {
        printf("Estado unidad %i: SUPLETORIO\n", i);
    } else {
        printf("Estado unidad %i: REPROBADO\n", i);
    }


    printf("---------------------------------------\n");

    return notaFinal;
}

float calcACD(){
    int Acd;
    float notaAcd;
    float total = 0.0f;

    printf("Cuantos ACD tiene en la unidad: ");
    scanf("%i", &Acd);

    while(Acd <= 0){
        printf("Debe ingresar al menos 1 ACD. Vuelva a ingresar: ");
        scanf("%i", &Acd);
    }

    for(int i = 1; i <= Acd; i++){
        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaAcd);

        while(notaAcd < 0.0f || notaAcd > 10.0f){
            printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar la nota: ");
            scanf("%f", &notaAcd);
        }
        total = total + notaAcd;
    }
    total = total / Acd;
    total = total * 0.20f; 

    printf("El ponderado de ACD es de %.2f \n", total);
    return total;
}

float calcAPE(){
    int Ape;
    float notaApe;
    float total = 0.0f;

    printf("---------------------------------------\n");
    printf("Cuantos APE tiene en la unidad: ");
    scanf("%i", &Ape);

    while(Ape <= 0){
        printf("Debe ingresar al menos 1 APE. Vuelva a ingresar: ");
        scanf("%i", &Ape);
    }

    for(int i = 1; i <= Ape; i++){
        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaApe);

        while(notaApe < 0.0f || notaApe > 10.0f){
            printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar la nota: ");
            scanf("%f", &notaApe);
        }
        total = total + notaApe;
    }
    total = total / Ape;
    total = total * 0.25f; 

    printf("El ponderado de APE es de %.2f \n", total);
    return total;
}

float calcAA(){
    int Aa;
    float notaAa;
    float total = 0.0f;

    printf("---------------------------------------\n");
    printf("Cuantos AA tiene en la unidad: ");
    scanf("%i", &Aa);

    while(Aa <= 0){
        printf("Debe ingresar al menos 1 AA. Vuelva a ingresar: ");
        scanf("%i", &Aa);
    }

    for(int i = 1; i <= Aa; i++){
        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaAa);

        while(notaAa < 0.0f || notaAa > 10.0f){
            printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar la nota: ");
            scanf("%f", &notaAa);
        }
        total = total + notaAa;
    }
    total = total / Aa;
    total = total * 0.20f; 

    printf("El ponderado de Aa es de %.2f \n", total);
    return total;
}

float calcES(){
    float examen;
    float portafolio;
    float total;

    printf("---------------------------------------\n");
    printf("Ingrese la nota que saco en su examen: ");
    scanf("%f", &examen);

    while(examen < 0.0f || examen > 10.0f){
        printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar la nota: ");
        scanf("%f", &examen);
    }

    printf("Ingrese la nota que saco en su portafolio: ");
    scanf("%f", &portafolio);

    while(portafolio < 0.0f || portafolio > 10.0f){
        printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar la nota: ");
        scanf("%f", &portafolio);
    }
    examen = examen * 0.60f;
    portafolio = portafolio * 0.40f;
    total = examen + portafolio;
    total = total * 0.35f;

    printf("El ponderado de ES es de %.2f \n", total);
    return total;
}
