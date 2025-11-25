#include <iostream>

int main()
{
	//Да се създаде конзолно приложение за въвеждане символен нИЗ и проверка колко се среща определен символ в низа.


	char str[200];
	//scanf_s("%s", str, (unsigned)_countof(str)); 
	fgets(str, sizeof(str), stdin); 
	char charToFind;
	scanf_s(" %c", &charToFind, 2);
	int count = 0;






	for (int i = 0; str[i] != '\0'; i++)
	{
		if (charToFind == str[i])
		{
			count++;
		}
	}


	printf("Simovolut %c se namira %d puti\n", charToFind, count);




}