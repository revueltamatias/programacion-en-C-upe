#include <stdio.h>

int main() {
	float precio_unitario, subtotal, total_iva, total_final;
	short cantidad;
	
	printf("===============================\n");
	printf("    SISTEMA DE FACTURACION     \n");
	printf("===============================\n");
	
	printf("Ingrese el precio unitario del producto: $");
	scanf("%f", &precio_unitario);
	
	printf("Ingrese la cantidad comprada: ");
	scanf("%hd", &cantidad);
	
	// Vamos a calcular el subtotal
	subtotal = precio_unitario * cantidad;
	
	// vamos a clacular el tot con iva
	// total_iva = subtotal * 1.21;
	total_iva = ((subtotal * 21) / 100) + subtotal;
	
	// Vamos a calcular el total final con descuento.
	total_final = total_iva - (total_iva * 0.10);
	
	printf("\n");
	
	printf("===============================\n");
	printf("      TICKET DE COMPRA         \n");
	printf("===============================\n");
	printf("Subtotal (sin IVA)   :  %.2f \n", subtotal);
	printf("Total con IVA        :  %.2f \n", total_iva);
	printf("-------------------------------\n");
	printf("TOTAL A PAGAR        :  %.2f \n", total_final);
	printf("===============================\n");
	
	return 0;
}
