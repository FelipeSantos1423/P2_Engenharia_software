#include <stdio.h>
	void transform(int seg){
		int m, r, h, s;
		h= seg / 3600;
		r= seg % 3600;
		m= r / 60;
		s= r % 60;
		
		printf("O total e: %d horas %d minutos %d segundo \n", h, m, s); 
	}

int main (){
	int seg;
	
	printf("Digite quantos segundos: ");
	scanf("%d", &seg);
	if(seg<0){
		printf("Valor invalido");
	}else{
		transform(seg);
		}
		
	return 0;
	}
	