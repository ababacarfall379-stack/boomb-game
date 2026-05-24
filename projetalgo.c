
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    char nom[50];
    int age, frequence_secrete, frequence_saisie;
    int essais_restants = 5;
    int reussite_phase_2 = 0;
    int a, b;

    srand(time(NULL));
    frequence_secrete = (rand() % 100) + 1;

    printf("==================================================\n");
    printf("       MISSION DE SECURITE : 'LOGIC BOMB'         \n");
    printf("==================================================\n");

    printf("\n--- PHASE 1 : AUTHENTIFICATION ---\n");
    printf("Entrez votre nom d'agent : ");
    scanf("%49s", nom);
    printf("Entrez votre age : ");
    scanf("%d", &age);

    if (age < 18) {
        printf("\n[STATUT] Agent %s : MINEUR.\n", nom);
        printf("--> CONFIGURATION : [MODE ENTRAINEMENT ACTIVE]\n");
    } else {
        printf("\n[STATUT] Agent %s : MAJEUR.\n", nom);
        printf("--> CONFIGURATION : [ACCES EXPERT AUTORISE]\n");
    }

    printf("\n--- PHASE 2 : CALIBRAGE DE LA FREQUENCE ---\n");
    printf("La bombe emet une frequence instable entre 1 et 100 Hz.\n");
    printf("Attention, vous avez %d essais avant l'explosion.\n\n", essais_restants);

    while (essais_restants > 0) {
        printf("[%d essais restants] Entrez une frequence : ", essais_restants);
        scanf("%d", &frequence_saisie);

        if (frequence_saisie == frequence_secrete) {
            printf("\n>> SUCCES : Frequence calibree ! Signal stable.\n");
            reussite_phase_2 = 1;
            break;
        } else if (frequence_saisie < frequence_secrete) {
            printf(".. [SIGNAL TROP BAS] ..\n");
        } else {
            printf(".. [SIGNAL TROP HAUT] ..\n");
        }

        essais_restants--;
    }

    if (!reussite_phase_2) {
        printf("\n==================================================\n");
        printf("BOOM ! Les essais sont tombes a zero. Mission echouee.\n");
        printf("La frequence correcte etait : %d Hz.\n", frequence_secrete);
        printf("==================================================\n");
        return 0;
    }

    printf("\n--- PHASE 3 : SYNCHRONISATION DES CADRANS ---\n");
    printf("Lancement du protocole de deverrouillage...\n\n");

    for (a = 1; a <= 3; a++) {
        for (b = 1; b <= 3; b++) {
            printf("Alignement mecanique : A%d-B%d ... OK\n", a, b);
        }
    }

    printf("\n==================================================\n");
    printf("               MISSION REUSSIE !                  \n");
    printf("==================================================\n");
    printf("Felicitations Agent %s !\n", nom);
    printf("La 'Logic Bomb' a ete entierement desamorcee avec succes.\n");
    printf("Le secteur est desormais hors de danger. Beau travail.\n");
    printf("==================================================\n");

    return 0;
}


