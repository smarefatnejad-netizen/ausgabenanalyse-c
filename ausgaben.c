#include<stdio.h>

int main(void)
{
int erste;
int zweite;

printf("Erste Ausgabe in Cent: ");
if(scanf("%d", &erste) !=1)
{
return 1;
}

printf("Zweite Ausgabe in Cent: ");
if(scanf("%d", &zweite) != 1)
{
return 1;
}
}
