#include <stdio.h>
#include <string.h>
// ----1
struct Date {
    int day;
    int month;
    int year;
};

struct emp_t {
    int matricule;
    char name[31];
    char etat_civil;
    float salaire;
    struct Date date_recruitment;
};
int main (){
    int i, enb;
    float valeur;
    int yeear, nb = 0;



    printf("Entre le nombre d'employes: ");
    scanf("%d", &enb);
       if (enb <= 0) {
        printf("Invalid number of employees!\n");
        return 1;
    }


     struct emp_t tab[enb];
for (i = 0; i < enb; i++) {
        printf("matricule: ");
        scanf("%d", &tab[i].matricule);
        printf("name: ");
        scanf("%s", tab[i].name);
        printf("Etat civil (Single/Married/Divorced): ");
        scanf(" %c", &tab[i].etat_civil);
        printf("Salaire: ");
        scanf("%f", &tab[i].salaire);
        printf("Date de recruitment (jour mois annee): ");
        scanf("%d %d %d", &tab[i].date_recruitment.day, &tab[i].date_recruitment.month, &tab[i].date_recruitment.year);
        
        printf("\n-----------------------------\n");
    }

   printf("\n===== EMPLOYEE INFORMATION =====\n");
for (i = 0; i < enb; i++) {
       printf("\nEmployee %d:\n", i + 1);
        printf("Matricule: %d\n", tab[i].matricule);
        printf("Name: %s\n", tab[i].name);
        printf("Etat civil: %c\n", tab[i].etat_civil);
        printf("Salary: %.2f\n", tab[i].salaire);
        printf("Date de recruitment: %d %d %d\n", tab[i].date_recruitment.day, tab[i].date_recruitment.month, tab[i].date_recruitment.year);
        printf("-----------------------------\n");
    }

 
    printf("\nEnter year: ");
    scanf("%d", &yeear);

    for (i = 0; i < enb; i++) {
         if (tab[i].date_recruitment.year < yeear) {

        nb++;
// ------------------this is custom code to display the employee information by achref-djelid----------------------//
        printf("\nMatricule: %d\n", tab[i].matricule);
        printf("Name: %s\n", tab[i].name);
        printf("Etat civil: %c\n", tab[i].etat_civil);
        printf("Salary: %.2f\n", tab[i].salaire);
        printf("Recruitment date: %d/%d/%d\n",tab[i].date_recruitment.day,tab[i].date_recruitment.month,tab[i].date_recruitment.year);
    }
}
// ------------------this is custom code to display the employee information by achref-djelid----------------------//

    printf("Employees recruited before %d: %d\n", yeear, nb);
    


    printf("\nEnter salary limit: ");
    scanf("%f", &valeur);
for (i = 0; i < enb; i++) {          
    if (tab[i].salaire < valeur)     
        printf("%s: %.2f\n", tab[i].name, tab[i].salaire);   
}
// ----------------------------------------------------------

    return 0;
}
