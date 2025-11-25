#include <iostream>
int main()
{
   //3.dа се създаде КОНЗОЛНО приложение, C което се въвежда символен НИЗ и всеки срещнат интервал се заменя със знак за табулация

	//char str[] = "Tova e primeren string s intervali, neka da ima dosta intervali.";
	char str[200];
	fgets(str, sizeof(str), stdin);

	for (int i = 0; str[i] != '\0'; i++)
	{
		if (str[i] == ' ')
		{
			str[i] = '@';
		}
	}

	printf("%s\n", str);

}

