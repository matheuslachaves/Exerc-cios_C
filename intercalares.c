#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	int vetor1[10], vetor2[10], vetor12[20], i, j;
	for (j = 0; j < 2; j++)
	{
		for (i = 0; i < 10; i++)
		{
			if (j == 0)
			{
				printf("Digite o %dº elemento do vetor 1: ", i + 1);
				scanf_s("%d", &vetor1[i]);
			}
			else
			{
				printf("Digite o %dº elemento do vetor 2: ", i + 1);
				scanf_s("%d", &vetor2[i]);
			}
		}
	}
	for(i = 0; i < 10; i++)
	{
		vetor12[i * 2] = vetor1[i];
		vetor12[i * 2 + 1] = vetor2[i];
	}
	printf("Vetor intercalado: ");
	for(i = 0; i < 20; i++)
	{
		printf("%d ", vetor12[i]);
	}

	return 0;
}