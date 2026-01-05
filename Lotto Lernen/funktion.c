#define _CRT_SECURE_NO_WARNINGS
#include "funktion.h"
#include <stdio.h>


short getShort( // [out] user input
	char text[]) // [in] question text for user input
{
	short value; // user input
	int finished = 0; // flag for correct user input
	char ch; // character behind number
	int retVal; // return value of scanf
	do {
		// get user input
		printf("%s: \n", text);
		ch = '\0';
		retVal = scanf("%hd%c", &value, &ch);
		// check for valid user input
		if (retVal != 2) printf("Das war keine korrekte Zahl!\n");
		else if (ch != '\n') printf("Unerwartete Zeichen hinter der Zahl!\n");
		else if(value < 1) printf("Deine Zahl ist zu Klein!\n");
		else if(value > 49) printf("Deine Zahl ist zu gross!\n");
		else finished = 1;
		// clear input stream
		while (ch != '\n') scanf("%c", &ch);

		// repeat if not finished
	} while (!finished);
	// return user input
	return value;
}

int fdoppelt(int LottoSpieler[6], int Eingabe)
{
	for (int i = 0; i < 6; i++)
	{
		if(LottoSpieler[i] == Eingabe)
			return 1;
		
	}
	return 0;
}