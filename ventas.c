#include <stdio.h>
#include "ventas.h"

void leerVentas(float ventas [MAX_DIAS], int dias)
{
    printf("\nIngrese los montos de las ventas:\n");
    for(int i = 0; i < dias; i++)
    {
        printf("Dia %d: ", i + 1);
        scanf("%f", &ventas [i]);
    }
}

float calcularTotal(float ventas [MAX_DIAS], int dias)
{
    float total = 0;
    for(int i = 0; i < dias; i++)
    {
        total = total + ventas[i];
    }
    return total;
}

float calcularPromedio(float total, int dias)
{
    return total / dias;
}

float calcularMaximo(float ventas [MAX_DIAS], int dias)
{
    float maximo = ventas [0];
    for(int i = 1; i < dias; i++)
    {
        if(ventas [i] > maximo)
    {
            maximo = ventas [i];
        }
    }   return maximo;
}

void imprimirResultados(float total, float promedio, float maximo)
{
    printf("\n RESULTADOS \n");
    printf("Total de ventas: %.2f\n", total);
    printf("Promedio de ventas: %.2f\n", promedio);
    printf("Venta máxima: %.2f\n", maximo);
}