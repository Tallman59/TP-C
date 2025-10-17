#include <stdio.h>
#include <stdlib.h>

int main()
{
    /*
    // affichage de messages
    printf("Coucou!\n");

    // variables
    int age; // déclaration
    age = 22; // initialisation
    char caractere= ' z ';
    float taille = 1.85; // déclaration + initialisation

    // Affichage de f
    printf("Ton age est %d !",age);
    printf("Tu mesures %f mètres", taille);
    printf("%c\n", caractere);

    // Calcul puis affichage
    age = age + 10;
    printf("Dans 10 ans, il aura %d ans\n\n", age);

    scanf("%d", &age);
    printf("En fait, il m'a dit que tu avais %d ans!", age);
    return 0;
    */

    // Exercice 1
    /*

    int age=0;
    printf("Donne moi ton age : ");
    scanf("%d", &age);


    if (age >= 18 && age < 200) {
        printf ("Tu es majeur ! \n");
    }else if (age > 200) {
            printf("ERREUR, pas possible!\n");
    }

    else if (age<=0) {
        printf("ERREUR, pas possible!\n");
    } else {
        printf("Tu es mineur ! \n");
    }

    printf("Au revoir ! \n");


    age = 0;

    printf("quel est ton age ?");
    scanf("%d", &age);
    if (age < 18)
    {
        printf("tu es majeur ! \n");
    }
    else if (age > 18 && age < 200)
    {
        printf("tu es majeur ! \n");
    }
    else (age >= 200);
    {
        printf("tu es mort ! \n");
    }

// Exercice 2
    printf("\nExercie 2\n");
    printf("%d",(((347-467)+120)/((17+95)*5)));

float calcul = (((347-467)+120)/((17+95)*5));
printf("%f\n", calcul);



// Exercice 3
float taille = 0.f;
printf("Donne moi la taille en mètres : ");
scanf("%f", &taille );
taille = taille*100;
printf("Ta taille équivalent a %f centimetres\n", taille);

printf("Au revoir !\n");
*/

/*
float taille=0;
int poids=0;
float imc=0;

while(poids<=0 || poids>500) {
    printf("Donne moi ton poids en kg: ");
    scanf("%d", &poids);
}

printf("Donne moi ta taille en metres");
scanf("%f", &taille);
if(taille < 0 || taille > 2.5) {
    printf("ERREUR : taille invalide\n");
    while(taille<0 || taille>2.5){
            printf("Donne moi ta taille en metres: ");
            scanf("%f", &taille);
    }
}


imc= poids/(taille*taille);

if (imc<16.5) {
    printf("Denutrition\n");
} else if (imc<18.5) {
printf("maigreur\n");
} else if (imc<25) {
printf("Corpulence normale\n");
}
}
*/

/*
//Exercice 2

int n=0;
int i=0;
printf("Donne un nombre");
scanf("%d", &n);

while(i<n) {
    printf("programme= %d\n", i);
i++;
}

//Exercice 3

int n=0;
int i=0;
printf("Donne un nombre");
scanf("%d", &n);

while(i>n) {
    printf("programme= %d\n", i);
i--;
} */



}
