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
    
    // Salida de Resultados: Imprimir la nota cuantitativa final [cite: 39]
    printf("\nSu promedio final de la asignatura es de: %.2f\n", promedioFinal);
    
    // // Aquí se imprime la nota cualitativa según la escala del PDF [cite: 34, 39]
    // // APROBADO: >= 7 | SUPLETORIO: >= 2.5 y < 7 | REPROBADO: < 2.5 [cite: 35, 36, 37]

    return 0;
}

float calcPromedioFinal(int nu){
    float notaUnidad;
    float notaSuma = 0; // Corregido: Se debe inicializar en 0 para acumular las notas
    float notaFinal;
    
    for(int i = 1; i <= nu; i++){
        printf("\n----- UNIDAD %i -----\n", i);
        // Calcular promedio por unidad: ACD + APE + AA + ES [cite: 33]
        notaUnidad = calcACD() + calcAPE() + calcAA() + calcES();
        notaSuma += notaUnidad;
        
        // El cálculo del promedio simple de la asignatura debe ser fuera del bucle 
    }

    notaFinal = notaSuma / nu; // Promedio simple de acuerdo al nro de unidades 

    // Escala cualitativa final [cite: 35, 36, 37]
    if (notaFinal >= 7.0) {
        printf("\n---------- ESTADO: APROBADO ------------");
    } else if (notaFinal >= 2.5) {
        printf("\n---------- ESTADO: SUPLETORIO ----------");
    } else {
        printf("\n---------- ESTADO: REPROBADO -----------");
    }
    printf("\n----------------------------------------\n");

    return notaFinal;
}

float calcACD(){
    int Acd;
    float notaAcd;
    float total = 0; // Corregido: Error de sintaxis (estaba incompleto) e inicializado en 0
    printf("Cuantos ACD tiene en la unidad: ");
    scanf("%i", &Acd);
    for(int i = 1; i <= Acd; i++){
        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaAcd);
        // Validación del rango de notas 0.0 a 10.0 
        while(notaAcd < 0 || notaAcd > 10){
            printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar la nota: ");
            scanf("%f", &notaAcd);
        }
        total = total + notaAcd;
    }
    total = total / Acd; // Promedio de actividades
    total = total * 0.2; // Ponderado sobre 2.0 
    printf("El ponderado de ACD es de %.2f \n", total);
    return total;
}

float calcAPE(){
    int Ape;
    float notaApe;
    float total = 0;
    printf("---------------------------------------\n");
    printf("Cuantos APE tiene en la unidad: ");
    scanf("%i", &Ape);
    for(int i = 1; i <= Ape; i++){
        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaApe);
        while(notaApe < 0 || notaApe > 10){
            printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar la nota: ");
            scanf("%f", &notaApe);
        }
        total = total + notaApe;
    }
    total = total / Ape;
    total = total * 0.25; // Ponderado sobre 2.5 [cite: 30]
    printf("El ponderado de APE es de %.2f \n", total);
    return total;
}

float calcAA(){
    int Aa;
    float notaAa;
    float total = 0;
    printf("---------------------------------------\n");
    printf("Cuantos AA tiene en la unidad: ");
    scanf("%i", &Aa);
    for(int i = 1; i <= Aa; i++){
        printf("Ingrese la nota de la actividad %i: ", i);
        scanf("%f", &notaAa);
        while(notaAa < 0 || notaAa > 10){
            printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar la nota: ");
            scanf("%f", &notaAa);
        }
        total = total + notaAa;
    }
    total = total / Aa;
    total = total * 0.2; // Ponderado sobre 2.0 [cite: 31]
    printf("El ponderado de AA es de %.2f \n", total);
    return total;
}

float calcES(){
    float examen; // Representa el Aprendizaje Basado en Problemas [cite: 32]
    float portafolio; // Representa el Portafolio Digital [cite: 32]
    float total;
    printf("---------------------------------------\n");
    printf("Ingrese la nota de Aprendizaje Basado en Problemas: ");
    scanf("%f", &examen);
    while(examen < 0 || examen > 10){
        printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar: ");
        scanf("%f", &examen);
    }
    printf("Ingrese la nota de Portafolio Digital: ");
    scanf("%f", &portafolio);
    while(portafolio < 0 || portafolio > 10){
        printf("Solo se aceptan notas entre 0 y 10, vuelva a ingresar: ");
        scanf("%f", &portafolio);
    }
    // Ponderación ES: 60% PBL y 40% Portafolio sobre 3.5 total [cite: 32]
    examen = examen * 0.60;
    portafolio = portafolio * 0.40;
    total = (examen + portafolio) * 0.35; 
    printf("El ponderado de ES es de %.2f \n", total);
    return total;
}