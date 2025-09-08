#include <stdio.h>
#include <stdlib.h>

int main()
{
    //je ne sais pas si tu me vois mais je suis la//
int Typeconversion =0;
float DonneeEntree =0;
float DonneeSortie =0;

printf("quelle conversion voulez vous effectuer ? \n 1. celsius en farenheit\n 2. farenheit en celsius\n");
scanf("%d",&Typeconversion);
printf("quelle est la donnee dentree \n");
scanf("%f",&DonneeEntree);

if (Typeconversion==1)
{
    DonneeSortie=DonneeEntree*1.8 + 32;
    printf("le resultat est %f",DonneeSortie);
}
else if(Typeconversion==2)
{
        DonneeSortie=(DonneeEntree - 32)*0.56;
    printf("le resultat est %f",DonneeSortie);
}
else
{
   printf("type de conversion non prise en charge");
}
    return 0;
}
