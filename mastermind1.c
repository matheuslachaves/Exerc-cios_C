#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	setlocale(LC_ALL, "");
	srand(time(NULL));
	int codigo[4], tentativas = 0, digitoscertos = 0, respostas = 0, i;
	for (i = 0; i < 4; i++)
	{
		codigo[i] = rand() % 2;
	}
	printf("Diz lá os números (0 ou 1) que achas que são os corretos:\n");
	do {
		digitoscertos = 0;
		respostas = 0;
		for (i = 0; i < 4; i++)
		{
			scanf_s("%d", &respostas);
			if (respostas == codigo[i])
			{
				digitoscertos++;
			}
		}
		tentativas++;
		printf("Acertaste em %d dígitos\n", digitoscertos);
	} while (digitoscertos != 4);
	printf("Parabéns, acertaste em %d tentativas!\n", tentativas);
	return 0;
}
