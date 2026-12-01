#include <stdint.h>
#include <stdio.h>
#include <inttypes.h>

void zad1(double x, double y);
void zad2(char znak, int start, int koniec);
void zad3(char znak, int ile_razy, int koniec);


int main(void)
{
    uint8_t wybor;
    do 
    {
        printf("1) zad 1\t\t\t2) zad 2\n3) zad 3\n0) WYJSCIE\n");
        switch (wybor)
        {
            case 1: 
            {
                printf("Funkcja wybiera wieksza liczbe z dwoch odddzielonych spacja\n");
                double l1, l2;
                if(scanf(" %lf %lf", &l1, &l2)==2)
                {
                    zad1(l1, l2);
                }
                break;
            }
            case 2: 
            {
                printf("Program generujacy wpisany znak od podanej wartości kolumny do drugiej podanej wartości kolumny\nWpisz poniżej:\nznak numer_kolumny_startu numer_kolumny_konca\n");
                char znak;
                int x, y;
                scanf(" %c %d %d", &znak, &x, &y);
                zad2(znak, x, y);
                break;
            }
            case 3: 
            {
                printf("Wariacja zadania 2 - program pobiera znak, ile razy w wierszu będzie wyświetlany znak, liczbe kolumn\n");
                unsigned int x, y;
                char znak;
                scanf("%c %u %u", &znak, &x, &y);
                zad3(znak, x, y);
                break;
            }
            default:
            {
                printf("Wybierz opcje\n");
                break;
            }
        }
        scanf(" %hhu", &wybor);
    }while(wybor);
    printf("Koniec");
}

void zad1(double x, double y)
{
    if(x==y)
    {
        printf("Liczby musza być różne\n");
    }
    else if(x > y)
    {
        printf("%lf jest wieksza od %lf", x, y);
    }
    else 
    {
        printf("%lf jest wieksza od %lf", y, x);
    }
}
void zad2(char znak, int start, int koniec)
{
    for(unsigned int i=1; i<=koniec;i++)
    {
        printf("%d", i);
    }
    printf("\n");
    for(unsigned int i=1;i<=koniec;i++)
    {
        if(i>=start)
        {
            printf("%c", znak);
        }
        else 
        {
            printf(" ");
        }
    }
}

void zad3(char znak, int ile_razy, int koniec)
{
    for(unsigned i=0; i<koniec;i++)
    {
        for(unsigned j=0;j<ile_razy;j++)
        {
            printf("%c", znak);
        }
        printf("\n");
    }
}