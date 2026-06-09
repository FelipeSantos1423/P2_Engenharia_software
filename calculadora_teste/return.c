#include <math.h>

/**
* @file calculadora.c
* @brief Biblioteca siples de operações matemáticas
*
* @details Este arquivo contém funções básicas para realizar soma e divisão de dois números
* @author Felipe
* @ date 2026
* @version 1.2.0
*/

/**
* @brief Realiza a soma de dois números interios
*
* @param v1 o primeiro valor inteiro
* @param v2 o segundo valor inteiro
* @return int 0 resultado da soma entre @v1 e @v2
*
* @note Os parâmetros podem ser positivos e negativos
*/
int soma(int v1, int v2){
	return v1 + v2;
}

/**
* @brief Realiza a divisão de dois números float
*
* @param v1 o primeiro valor float
* @param v2 o segundo valor float
* @return float 0 resultado da divisão entre @v1 e @v2
*
* @note há tratamento de erro para @v2 igual a 0
*/
float divisao(float v1, float v2){
	if(v2==0){
	return NAN;
	}
	else{	
	return v1/v2;
	}
}

/**
* @brief Realiza a subtração de dois números interios
*
* @param v1 o primeiro valor inteiro
* @param v2 o segundo valor inteiro
* @return int 0 resultado da subtração entre @v1 e @v2
*
* @note Os parâmetros podem ser positivos ou negativos
*/
int subtracao(int v1, int v2){	
	return v1 - v2;	
}

/**
* @brief Realiza a multiplicacao de dois números interios
*
* @param v1 o primeiro valor inteiro
* @param v2 o segundo valor inteiro
* @return int 0 resultado da multiplicacao entre @v1 e @v2
*
* @note Os parâmetros podem ser positivos ou negativos
*/
int multiplicacao(int v1, int v2){	
	return v1 * v2;	
}
