#include <stdio.h>
    int main(){
        int a,b,i,somme=0,cpt=0,cpt2=0;//cpt compteur de nombres pair//
        float moyenne;
        do {
            printf("Saisissez le nombre d'entier a saisir: ");
            scanf("%d",&a);
        } while (a<0);

        for (i=0;i<a;i++) {

            do {
            puts ("Saisissez un entier negatif: ");
            scanf("%d",&b);
            } while (b>0);

                if (b%2==0){
                    cpt ++;
                    somme = somme+b;
                } else {
                    cpt2 ++;
                }
        }
        moyenne = (float)somme/cpt;
        printf ("\n La moyenne est de : %.1f \n",moyenne);
        printf("le nombre de nombre impair est: %d ",cpt2);

    return 0;
    }
