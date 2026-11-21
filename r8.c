#include <stdint.h>
#include <stdio.h>
#include <inttypes.h>

void zad1(void);
void zad2(void);
void zad3(void);
void zad4(void);

int main(void)
{
	uint8_t wybor;
	do
	{
		printf("MENU\n1 zad\t\t\t\t2 zad\n3 zad\t\t\t\t4 zad\n0 Wyjscie\n");
		
		scanf(" %hhu", &wybor);
		
		int czysci;
		while((czysci=getchar())!='\n' && czysci!=EOF);
		// usuwa z bufora enter i eof
		switch (wybor)
		{
			case 1: 
			{
				zad1();
				break;
			}
			case 2: 
			{
				zad2();
				break;
			}
			case 3: 
			{
				zad3();
				break;
			}
			case 4: 
			{
				zad4();
				break;
			}
			case 0: 
			{
				printf("Program kończy działanie...\n");
				break;
			}
			default: 
			{
				printf("Wybierz opcje\n");
				break;
			}
		}
		
	}while(wybor);
	printf("KONIEC\n");
}

void zad1(void)
{
	printf("Program zlicza znaki, aż do wystąpienia znaku końca tekstu");
	
	int tekst;
	unsigned int suma=0;
	
	while((tekst=getchar()) != EOF)
	{
		suma++;
	}
	clearerr(stdin);
	printf("Wpisano %u znaków", suma-1); // -1 usuwa enter \n
}

void zad2(void)
{
	printf("Wpisz litere po czym zostanie pokazany dla kazdego z osobna jego liczba z tablicy ASCII\n");
	
	int in;
	scanf(" %d", &in);
	
	while((in=getchar())!=EOF)
	{
		printf("%c to %d\n", in, in);
	}
	clearerr(stdin);
	
}

void zad3(void)
{
	printf("Program wczytuje znaki i wyświetla sume:\n- małych liter\n- wielkich liter\n- pozostałych\n");
	
	unsigned int suma_male=0, suma_duze=0, suma_reszta=0;
	int in;
	
	while((in=getchar())!=EOF)
	{
		if(in>='a' && in<='z')
		{
			suma_male++;
		}
		else if(in>='A' && in<='Z')
		{
			suma_duze++;
		}
		else 
		{
			suma_reszta++;
		}
	}
	clearerr(stdin);
	
	printf("male liter: %u\nwielkie litery: %u\nreszta: %u\n", suma_male, suma_duze, suma_reszta-1); // -1 reszta bo enter (\n)
}

void zad4(void)
{
	printf("Wpisz kilka slow i zostanie zliczona srednia liczba liter na slowo\n");
	
	int in;
	unsigned int litery=0, slowa=1;
	
	while((in=getchar())!=EOF)
	{
		if(in>='a' && in<='z' || in>='A' && in<='Z')
		{
			litery++;
		}
		if(in==' ')
		{
			slowa++;
		}
	}
	clearerr(stdin);	
	printf("liczba slow %d, liczba liter %u\nsrednia %.2f\n", slowa, litery, (float) litery / slowa);
}

/*	clearerr(stdin);
		jak funkcja nic nie zwracac (typ) nazwa(void)
		bedzie miala w buforze EOF co uniemozliwi prace programu
	
	int czysci;
	while((czysci=getchar())!='\n' && czysci!=EOF);
		po scanf i miedzy getchar, zeby uniknac w/w w buforze
		jesli znak jest rozny od EOF lub nowej linii (przeważnie enter) to idzie do while i jest usuwany
		przechodzi tylko EOF i \n dalej co powoduje, ze resztki bufora znikaja
*/
