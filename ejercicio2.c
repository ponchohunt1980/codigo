/* Alfonso Francisco De Abiega L'Eglisse
Ejercicio Calculador
8 de Abril de 2026 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void suma (double n1, double n2);
void resta (double n1, double n2);
void multiplicacion (double n1, double n2);
void division (double n1, double n2);
double raiz (double n1);
double potencia (double n1, double n2);

void main ()
{
    double n1 = 0, n2 = 0, res = 0;
    int op = 0;
    
    do
    {
        printf("Bienvenidos a la calculadora \n");
        printf("Escoge una opcion \n");
        printf("1.- Suma \n");
        printf("2.- Resta \n");
        printf("3.- Multiplicación \n");
        printf("4.- Division \n");
        printf("5.- Raiz  Cuadrada \n");
        printf("6.- Potencia \n");
        printf("7.- Salir \n");
        printf("Opcion: ");
        scanf("%d", &op);
        while (op <1 || op > 7)
        {
            printf("Dame una opción valida.\n");
            printf("Opcion: ");
            scanf("%d", &op);
        }
        if(op != 7)
        {
            printf("Dame el primer numero: ");
            scanf("%lf", &n1);
            printf("Dame el segundo numero: ");
            scanf("%lf", &n2);
            while(op == 4 && n2 == 0)
            {
                printf("Numero no valido \n");
                printf("No se puede dividir entre cero \n");
                printf("Dame el segundo numero: ");
                scanf("%lf", &n2);
            }
            
            switch(op)
            {
                default:
                    printf("Opcion no valida \n");
                case 1:
                    suma(n1, n2);
                    //printf("El resultado es: %lf \n", res);
                    break;
                case 2:
                    resta(n1, n2);
                    //printf("El resultado es: %lf \n", res);
                    break;
                case 3:
                    multiplicacion(n1, n2);
                    //printf("El resultado es: %lf \n", res);
                    break;
                case 4:
                    division(n1, n2);
                    //printf("El resultado es: %lf \n", res);
                    break;
            }
        }
        printf("\n\n");
    }
    while(op >= 1 && op <= 6);
    
}

void suma(double n1, double n2)
{
    double res;
    res = n1 + n2;
    printf("El resultado es %lf \n", res);
}

void resta(double n1, double n2)
{
    double res;
    res = n1 - n2;
    printf("El resultado es %lf \n", res);
}

void multiplicacion(double n1, double n2)
{
    double res;
    res = n1 * n2;
    printf("El resultado es %lf \n", res);
}

void division(double n1, double n2)
{
    double res;
    res = n1 / n2;
    printf("El resultado es %lf \n", res);
}
