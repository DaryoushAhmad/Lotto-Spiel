#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "funktion.h"
#include <stdlib.h>

int main(void)
{
	int LottoSpieler[6] = {0};
	int doppelt = 0;
	int LottoZahlen[6] = {0};
	int Gewinnquote[7] ={0, 0, 5, 50, 1000, 50000, 1000000};
	int Richtig = 0;
	
		for (int i = 0; i < 6; i++) 
		{
			system("cls");

				do
				{
					int TempSpeicher = getShort("Gib deine LottoZahl ein");

					if (!fdoppelt(LottoSpieler, TempSpeicher))
					{
						LottoSpieler[i] = TempSpeicher;
						doppelt = 0;
					}
					else {
					printf("Deine Eingabe gibt es schon!\n");
						doppelt = 1;
					}
				}while(doppelt);
		}
		system("cls");
	
	printf("Deine LottoZahlen sind:\n");
	for (int i = 0; i < 6; i++)
	{
		printf("%d ", LottoSpieler[i]);
	}

	srand(time(0));
	printf("\n");
	printf("\n");
	printf("Die GewinnerZahlen sind:\n");
	
	for (int i = 0; i < 6; i++)
	{
		LottoZahlen[i] = (rand() % 49) +1;
	}

	for (int i = 0; i < 6; i++)
	{
		printf("%d ", LottoZahlen[i]);
	}

	for (int i = 0; i < 6; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			if(LottoSpieler[i] == LottoZahlen[j])
				Richtig++;
		}
	}

	printf("\n");
	printf("\n");

	printf("Du hast %d/6 richtig! du hast %d Euro gewonnen\n\n", Richtig, Gewinnquote[Richtig]);
	return 0;
}