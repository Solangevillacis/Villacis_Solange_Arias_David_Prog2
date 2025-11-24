#ifndef VENTAS_H
#define VENTAS_H
#define MAX_DIAS 30

void leerVentas(float ventas[MAX_DIAS], int dias);
float calcularTotal(float ventas[MAX_DIAS], int dias);
float calcularPromedio(float total, int dias);
float calcularMaximo(float ventas[MAX_DIAS], int dias);
void imprimirResultados(float total, float promedio, float maximo);

#endif