#include <stdio.h>

void converterTempo(int totalSegundos, int *horas, int *minutos, int *segundos)
{
    *horas = totalSegundos / 3600;
    *minutos = (totalSegundos % 3600) / 60;
    *segundos = totalSegundos % 60;
}

int main()
{
    int totalSegundos;
    int horas, minutos, segundos;

    printf("Digite o total de segundos: ");
    scanf("%d", &totalSegundos);

    converterTempo(totalSegundos, &horas, &minutos, &segundos);

    printf("%d segundos equivalem a:\n", totalSegundos);
    printf("%d hora(s), %d minuto(s) e %d segundo(s)\n", horas, minutos, segundos);

    return 0;
}