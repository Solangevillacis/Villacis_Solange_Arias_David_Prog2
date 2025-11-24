#include <stdio.h>
#include "ventas.h"

int main()
{
    float ventas[MAX_DIAS];
    int dias;
    int opcion;
    float total, promedio, maximo;

    do {
        printf("\nMENU PRINCIPAL\n");
        printf("1. Ingresar numero de dias (max 30)\n");
        printf("2. Ingresar ventas diarias\n");
        printf("3. Procesar datos\n");
        printf("4. Mostrar resultados\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion)
        {
            case 1:
                printf("¿Cuantos dias desea registrar?: ");
                scanf("%d", &dias);

                if(dias <= 0 || dias > MAX_DIAS)
                {
                    printf("Valor fuera de rango (1-30)\n");
                    dias = 0;
                }
                else
                {
                    printf("Dias registrados correctamente.\n");
                }
                break;

            case 2:
                if(dias > 0)
                {
                    leerVentas(ventas, dias);
                }
                else
                {
                    printf("Primero debe ingresar la cantidad de dias.\n");
                }
                break;

            case 3:
                if(dias > 0)
                {
                    total = calcularTotal(ventas, dias);
                    promedio = calcularPromedio(total, dias);
                    maximo = calcularMaximo(ventas, dias);
                    printf("Datos procesados correctamente.\n");
                }
                else
                {
                    printf("No hay datos para procesar.\n");
                }
                break;

            case 4:
                imprimirResultados(total, promedio, maximo);
                break;

            case 5:
                printf("Saliendo del programa.\n");
                break;

            default:
                printf("Opción inválida.\n");
        }
    } while(opcion != 5);

    return 0;
}