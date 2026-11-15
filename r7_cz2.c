#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>

void zad1(void);
void zad2(void);
void zad3(void);
void zad4(void);

int main(void)
{
    uint8_t wybor;
    do 
    {
        printf("Wybierz, które zadanie chcesz otworzyć\n1. zad\n2. zad\n3. zad\4. zad\n");
        scanf(" %hhu", &wybor);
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
                printf("Program poprawnie zakończony - 0\n");
                break;
            }
            default: 
            {
                printf("Nieznana wartość!\nWyłącznie\n");
                break;
            }
        }
    }while(wybor);
    printf("KONIEC\n");
}

// zadania

void zad1(void)
{
    printf("Program na podstawie wpisanej liczby godzin wypisuje:\n- wynagrodzenie brutto,\n- podatek (w zależności od kwoty)\n- wynagrodzenie netto\nPodatek:\n- pierwsze 1200zł: 15%%\n- kolejne 600zł: 20%%\n- reszta: 25%%\nDodatkowo: nadgodziny >40, stawka to 40zl/h\nWpisz liczbę przepracowanych godzin:\n");
    uint16_t godziny=0; // bez sens wiecej godzin dawaj
    int kwota_podstawa=0;
    float kwota_nadgodziny=0.0;
    float kwota_suma=0;
    int nadgodziny=0;
    // zmienne - progi podatkowe
    float pierwszy_prog=0;
    float drugi_prog=0;
    float trzeci_prog=0;
    float podatki=0;
    // 
    // netto
    float kwota_netto=0;
    float kwota_brutto=0;
    
    scanf(" %hu", &godziny);
    
    if(godziny>40)
    {
        nadgodziny=godziny-40;
        kwota_nadgodziny=nadgodziny*40*1.5;
    }
    
    kwota_podstawa=(godziny-nadgodziny)*40;
    kwota_suma=kwota_podstawa+kwota_nadgodziny; 
    kwota_brutto=kwota_suma;    // brutto
    
    if(kwota_suma>0.0)
    {
        float x=1200-kwota_suma;
        if(x>=0)
        {
            pierwszy_prog=kwota_suma*0.15;
        }
        else 
        {
            pierwszy_prog=180;
            
            kwota_suma-=1200;
            if(kwota_suma>0.0)
            {
                float y=600-kwota_suma;
                if(y>=0)
                {
                    drugi_prog=kwota_suma*0.2;
                }
                else 
                {
                    drugi_prog=120;
                    
                    kwota_suma-=600;
                    if(kwota_suma>0.0)
                    {
                        trzeci_prog=kwota_suma*0.25;
                    }
                }
            }
        }
    }
    
    podatki=pierwszy_prog+drugi_prog+trzeci_prog;
    kwota_netto=kwota_brutto-podatki;
    
    printf("Kwota burtto: %0.2f\nKwota netto: %0.2f\nPodatek łącznie: %0.2f\n", kwota_brutto, kwota_netto, podatki);
}   

void zad2(void)
{
    printf("Program wypisuje wszystkie liczby pierwsze do podanej przez uzytkownika\nWarunek:\n- Liczby sa wieksze bardz rowne 2\n- Musza byc calkowite i dodatnie\n");
    int granica;
    int check=0;
    int liczba=2;
    
    scanf(" %d", &granica);            
    do 
    {
        if(granica<liczba)
        {
            printf("Niepoprawna liczba!\n");
        }
        else 
        {
            if(liczba==2)
            {
                printf("2 ");
            }
            else 
            {
                if(liczba % 2 != 0)
                {
                //printf(" d %d", liczba);
                    
                    for(int i=1;i*i<=liczba;i++)
                    {
                        if(liczba % i == 0)
                        {
                            check++;
                        }
                    }
                    if(check==1)
                    {
                        printf("%d ", liczba);
                    }
                    check=0;
                    
                }
            }
        }
        liczba++;
    }while(liczba<=granica);
}
void zad3(void)
{
    // zmienne globalne - ustawiane z biegiem programu (ile podatku)
    float Gr_1_wynik_podatku = 0.0;
    float Gr_2_wynik_podatku = 0.0;
    float Gr_3_wynik_podatku = 0.0;
    float Gr_4_wynik_podatku = 0.0;
    // wysokosc podatku w procentach
    const float reszta = 0.28;
    const float podstawa = 0.15;
    const float G_1_podatek=17850;
    const float G_2_podatek=23900;
    const float G_3_podatek=29750;
    const float G_4_podatek=14875;
        
    //
    
    int wybor=1; //c cokolwiek byle nie 5
    float kwota=0.0;
    float check=0.0;
    while (wybor !=5)
    {
    printf("#############################################\n");
    
    printf("Program symulacy system podatkowy z US z 1988 r.\n1) Stan wolny\t\t\t\t2) Głowa rodziny\n3) Małzeństwo, rozliczenie wspólne\t4) Małżeństwo, rozliczenie osobne\n5) wyjście\n");
    
    printf("#############################################\n");
    
    printf("Zapisane kwoty\n");
    printf("1) %.2f\t\t\t\t2) %.2f\n3) %.2f\t\t\t\t4) %.2f\n", Gr_1_wynik_podatku, Gr_2_wynik_podatku,Gr_3_wynik_podatku, Gr_4_wynik_podatku);
    printf("#############################################\n");
    
    scanf(" %d", &wybor);
        switch (wybor)
        {
            case 1: 
            {
                printf("Wpisz kwote\n");
                scanf(" %f", &kwota);
                if(kwota<=G_1_podatek)
                {
                    Gr_1_wynik_podatku=kwota*podstawa;
                }
                else 
                {
                    check=kwota-G_1_podatek;
                    Gr_1_wynik_podatku=G_1_podatek*podstawa + check*reszta;
                }
                break;
            }
            case 2:
            {
                printf("Wpisz kwote\n");
                scanf(" %f", &kwota);
                if(kwota<=G_2_podatek)
                {
                    Gr_2_wynik_podatku=kwota*podstawa;
                }
                else 
                {
                    check=kwota-G_2_podatek;
                    Gr_2_wynik_podatku=G_2_podatek*podstawa + check*reszta;
                }
                break;
            }
            case 3: 
            {
                printf("Wpisz kwote\n");
                scanf(" %f", &kwota);
                if(kwota<=G_3_podatek)
                {
                    Gr_3_wynik_podatku=kwota*podstawa;
                }
                else 
                {
                    check=kwota-G_3_podatek;
                    Gr_3_wynik_podatku=G_3_podatek*podstawa + check*reszta;
                }
                break;
            }
            case 4: 
            {
                printf("Wpisz kwote\n");
                scanf(" %f", &kwota);
                if(kwota<=Gr_4_wynik_podatku)
                {
                    Gr_4_wynik_podatku=kwota*podstawa;
                }
                else 
                {
                    check=kwota-G_4_podatek;
                    Gr_4_wynik_podatku=G_4_podatek*podstawa + check*reszta;
                }
                break;
            }
            case 5: 
            {
                break;
            }
            default: 
            {
                printf("Bład! default w switchu\n");
                break;
            }
        }
    }
}

void zad4(void)
{
    // ceny
    const float STALA_CENA_ARBUZ = 1.25;
    const float STALA_CENA_BURAK = 0.65;
    const float STALA_CENA_CEBULA = 0.89;
    // rabat
    const unsigned int rabat = 5;
    //
    float KG_ARBUZ=0;
    float KG_BURAK=0;
    float KG_CEBULA=0;
    float KG_LACZNIE=0;
    float CENA_LACZNIE=0;
    
    char opcja='m';
    
    do
    {
        printf("########################\n");
        printf("Program sumuje zamówienie\nA) Arbuzy\t\t\t\tB) Buraki\nC) Cebula\t\t\t\tK) wyjście\nP) Podsumowanie");
        switch (opcja)
        {
            case 'A':
            {
                printf("Ile kg zamawiasz?\n");
                float ilosc_arbuzy;
                scanf("%f", &ilosc_arbuzy);
                KG_ARBUZ=ilosc_arbuzy;
                KG_LACZNIE+=KG_ARBUZ;                
                CENA_LACZNIE+=ilosc_arbuzy*STALA_CENA_ARBUZ;
                break;
            }
            case 'B': 
            {
                printf("Ile kg zamawiasz?\n");
                float ilosc_buraki;
                scanf("%f", &ilosc_buraki);
                KG_BURAK=ilosc_buraki;
                KG_LACZNIE+=KG_BURAK;                
                CENA_LACZNIE+=ilosc_buraki*STALA_CENA_BURAK;
                break;
            }
            case 'C': 
            {
                printf("Ile kg zamawiasz?\n");
                float ilosc_cebula;
                scanf("%f", &ilosc_cebula);
                KG_CEBULA=ilosc_cebula;
                KG_LACZNIE+=KG_CEBULA;
                CENA_LACZNIE+=ilosc_cebula*STALA_CENA_CEBULA;
                break;
            }
            case 'P': 
                {
                if(CENA_LACZNIE>=100)
                {
                    CENA_LACZNIE=CENA_LACZNIE*0.95;
                }
                else if(KG_LACZNIE<5 && KG_LACZNIE>0.001)
                {
                    CENA_LACZNIE+=3.5;
                }
                else if(KG_LACZNIE>=5 && KG_LACZNIE<=20)
                {
                    CENA_LACZNIE+=10;
                }
                else if(KG_LACZNIE>20)
                {
                    CENA_LACZNIE+=(KG_LACZNIE*0.1)+8;
                }
                printf("########################\n");
                printf("ILOSC KG: %f\t\t\t\tCENA CALOŚCI: %f\nArbuzy - %f\nBuraki - %f\nCebula - %f\n", KG_LACZNIE, CENA_LACZNIE, KG_ARBUZ, KG_BURAK, KG_CEBULA);
                break;
            }
            case 'K': 
            {
                printf("Program kończy działanie...\n");
                break;
            }
            default: 
            {
                printf("Wybierz opcje\n");
            }
        }
    }while((opcja=getchar())!= 'k');
    
    printf("KONIEC\n");
}