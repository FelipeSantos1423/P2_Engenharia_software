#include <stdio.h>
#include "minunit.h"
#include <math.h>

int soma(int v1, int v2);
float divisao(float v1, float v2);
int subtracao(int v1, int v2);
int multiplicacao(int v1, int v2);

MU_TEST(test_soma){
	mu_assert(
	soma(2,3)==5,
	"Erro na soma"
	);
}

MU_TEST(test_divisao){
	mu_assert(
	divisao(10, 5)==2,
	"Erro na divisao"
	);
}

MU_TEST(divisao_zero){
	mu_assert(
	isnan(divisao(10, 0)), 
	"Divisao por zero deveria retornar NaN"
	);
}

MU_TEST(test_subtracao){
	mu_assert(
	subtracao(10, 5)==5,
	"Erro na subtracao"
	);
}

MU_TEST(test_multiplicacao){
	mu_assert(
	multiplicacao(10, 5)==50,
	"Erro na multiplicacao"
	);
}

MU_TEST_SUITE(test_suite){
	MU_RUN_TEST(test_soma);
	MU_RUN_TEST(test_divisao);
	MU_RUN_TEST(divisao_zero);
	MU_RUN_TEST(test_subtracao);
	MU_RUN_TEST(test_multiplicacao);
}

int main(){
	MU_RUN_SUITE(test_suite);
	MU_REPORT();
	return MU_EXIT_CODE;
}