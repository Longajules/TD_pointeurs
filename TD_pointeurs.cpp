#include <stdio.h>

void saisie(int* val, int* nb)
{
    int i = 0;

    while (i < 20)
    {
        printf("Entrez une valeur (0 pour terminer) : ");
        scanf("%d", &val[i]);

        if (val[i] == 0)
        {
            break;  // on arrête la saisie, mais on ne stocke pas le 0
        }

        i++; // on avance seulement si la valeur est valide (≠ 0)
    }

    *nb = i; // nombre de valeurs réellement saisies
}

void affiche(int* tab, int nb)
{
    for (int i = 0; i < nb; i++)
    {
        printf("%d\n", tab[i]); // chaque valeur sur une ligne
    }
}

int main()
{
    int val[20];
    int nb = 0;

    saisie(val, &nb);
    affiche(val, nb);

    printf("Nombre de valeurs saisies : %d\n", nb);

    return 0;
}