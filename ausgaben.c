#include<stdio.h>
#include<string.h>

int main(void)
{

int betrag;
int summe = 0;
int maximum = 0;

char name[50];
char teuerste_name[50] = "";

FILE *datei = fopen("ausgaben.txt","r");
if(datei == NULL)
{
    printf("Datei konnte nicht geöffnet werden!\n");
    return 1;
} 

while(fscanf(datei,"%49s %d", name, &betrag) == 2)
{
    summe += betrag;

    if(teuerste_name[0] == '\0' || betrag > maximum)
    {
        maximum = betrag;
        strcpy(teuerste_name, name);
    }
}

    fclose(datei);

    printf("Gesamt: %d Cent\n", summe);

    if (teuerste_name[0] != '\0')
    {
        printf("Teuerster Kauf: %s (%d Cent)\n", teuerste_name, maximum);
    }

    return 0;


}
