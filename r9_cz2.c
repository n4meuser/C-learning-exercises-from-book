#include <stdint.h>
#include <stdio.h>
#include <inttypes.h>

double zad1(double x, double y);
void zad2(double *x, double *y);
void zad3(double *x, double *y, double *z);

int main(void)
{
    uint8_t wybor=-1;
    do 
    {
        switch (wybor)
        {
            case 1: 
            {
                printf("Program liczy średnią harmoniczną dwóch liczb zmiennoprzecinkowych, wpisz je ponizej oddzielajac spacja\n");
                double liczba_1, liczba_2;
                if((scanf(" %lf %lf", &liczba_1, &liczba_2)==2))
                {
                    zad1(liczba_1, liczba_1);
                    printf("%lf\n", zad1(liczba_1, liczba_1));
                }
                break;
            }
            case 2: 
            {
                double l1, l2;
                printf("Program pobiera dwie wartości po czym przypisuje mniejszej wartości większą");
                if((scanf("%lf %lf", &l1, &l2) == 2))
                {
                    printf("Liczby przed %lf %lf\n", l1, l2);
                    zad2(&l1, &l2);
                    printf("Po %lf %lf\n", l1, l2);
                }
                break;            
            }
            case 3: 
            {
                printf("Program pobiera 3 liczby po czym ustawia je w kolejności od największej do najmniejszej\nDla różnych od siebie liczb\n");
                double l1, l2, l3;
                if(scanf(" %lf %lf %lf", &l1, &l2, &l3)== 3)
                {
                    printf("Przed: %lf %lf %lf\n", l1, l2, l3);
                    zad3(&l1, &l2, &l3);
                    printf("Po: %lf %lf %lf\n", l1, l2, l3);
                }
                break;
            }
            case 4: 
            {
                break;
            }
            default: 
            {
                printf("Wybierz opcje\n");
                break;
            }
        }
        printf("1) zad 1\t\t\t\t2. zad 2\n3) zad 3\n0) WYJSCIE\n");
        scanf(" %hhu", &wybor);
    }while(wybor);
}

double zad1(double x, double y)
{
    return 2/((1/x)+(1/y));
}

void zad2(double *x, double *y)
{
    if(*x > *y)
    {
         *y=*x;
    }
    else if (*y>*x)
    {
         *x=*y;        
    }
    else 
    {
         *x=*x;
         *y=*y;
    }
}

void zad3(double *x, double *y, double *z)
{
    double jeden=0, dwa=0, trzy=0;
    // #### dla x ####
    if(*x > *y && *x > *z)
    {
            jeden=*x;
            if( *y > *z)
            {
                dwa=*y;
                trzy=*z;
            }
            else 
            {
                dwa=*z;
                trzy=*y;
            }
    }
    
    // #### dla y ####
    if(*y > *z && *y > *x)
    {
        jeden=*y;
        if(*x > *z)
        {
            dwa=*x;
            trzy=*z;
        }
        else 
        {
            dwa=*z;
            trzy=*x;
        }
    }
    // #### dla z ####
    if(*z > *y && *z > *x)
    {
        jeden=*z;
        if (*y>*x)
        {
            dwa=*y;
            trzy=*x;
        }
        else 
        {
            dwa=*x;
            trzy=*y;
        }
    }
    *x=jeden;
    *y=dwa;
    *z=trzy;
}