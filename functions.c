#include <stdio.h>
#include <string.h>
#include "functions.h"

/*
Erstellen Sie ein Menüsystem, das dem Benutzer die folgenden Optionen bietet:
     1. Studierenden hinzufügen
     2. Alle Studierenden anzeigen
     3. Nach einem Studierenden suchen
     4. Durchschnittsnote aller Studierenden berechnen
     5. Programm beenden

*/

void show_menu(student* liste, int* count) {
    int choice;

    while (1) {
        printf("\nHauptmenü:\n");
        printf("1 - Student hinzufügen\n");
        printf("2 - Alle Studenten anzeigen\n");
        printf("3 - Student suchen\n");
        printf("4 - Student aktualisieren (coming soon!)\n");
        printf("5 - Notendurchschnitt aller Studenten\n");
        printf("6 - Programm beenden\n");
        printf("Eingabe: ");

        choice = scanf_s_clear_int();

        switch (choice) {
        case 1:
            stundent_add(liste, count);
            break;
        case 2:
            student_show_all(liste, *count);
            break;
        case 3:
            student_search(liste, *count);
            break;
        case 4:
            student_update(liste, count);
            break;
        case 5:
            student_average_all(liste, count);
            break;
        case 6:
            return;
        default:
            input_error();
        }
    }
}

void stundent_add(student* liste, int* count) {
    if (*count >= MAX_STUDENTEN) {
        printf("Liste ist voll!\n");
        return;
    }

    printf("Bitte Name des Studenten eingeben: ");
    fgets(liste[*count].name, MAX_NAME, stdin);
    fgets_clear(liste[*count].name);

    printf("Bitte Matrikelnummer eingeben: ");
    liste[*count].matricle_nummer = scanf_s_clear_int();

    double sum_grade = 0.0;
    printf("Bitte 5 Noten eingeben:\n");
    for (int i = 0; i < MAX_GRADE; i++) {
        printf("Fach %d. Note: ", i + 1);
        liste[*count].grade[i] = scanf_s_clear_int();
        sum_grade = sum_grade + liste[*count].grade[i];
    }

    liste[*count].average = sum_grade / MAX_GRADE;
    (*count)++;
}

void student_search(student* liste, int count) {
    int student_to_search;

    printf("Suche:\nGeben Sie eine Matrikelnummer ein: ");

    student_to_search = scanf_s_clear_int();

    int j = NOT_FOUND;
    for (int i = 0; i < count; i++) {
        if (student_to_search == liste[i].matricle_nummer) {
            j = i;
            printf("Der Student %s wurde gefunden\n", liste[i].name);
            printf("Name: %s | Matrikelnummer: %d | Noten: ",
                liste[i].name, liste[i].matricle_nummer);

            for (int g = 0; g < MAX_GRADE; g++) {
                printf("Fach %d: %d ", g + 1, liste[i].grade[g]);
            }

            printf("| Notendurchschnitt: %.2lf\n", liste[i].average);
            break;
        }

    }
    if (j == NOT_FOUND) {
        printf("Student nicht gefunden!\n");
    }

}

void student_show_all(student* liste, int count) {
    if (count == 0) {
        printf("Liste ist leer!\n");
        return;
    }
    printf("\n\nAlle Studenten anzeigen: \n");
    for (int i = 0; i < count; i++) {
        printf("Der Student %s wurde gefunden\n", liste[i].name);
        printf("Name: %s | Matrikelnummer: %d | Noten: ",
            liste[i].name, liste[i].matricle_nummer);

        for (int g = 0; g < MAX_GRADE; g++) {
            printf("Fach %d: %d ", g + 1, liste[i].grade[g]);
        }

        printf("| Notendurchschnitt: %.2lf\n", liste[i].average);

    }

}

void student_update(student* liste, int* count) {

}

int student_search_index(student* liste, int count, const char* titel) {
    return 0;
}


double student_average_all(student* liste, int* count) {
    double avrg_all_studenten = 0.0;
    for (int i = 0; i < *count; i++) {
        avrg_all_studenten = avrg_all_studenten + liste[i].average;
    }

    avrg_all_studenten = avrg_all_studenten / *count;
    printf("\n\nDer durchschnitt aller Studenten leigt bei: %.2lf\n\n", avrg_all_studenten);
    return avrg_all_studenten;
}

void input_error() {
    printf("Ungültige Eingabe!\n");
    return;
}

int scanf_s_clear_int() {
    int i;
    int c;

    while (1) {
        if (scanf_s("%d", &i) != 1) {
            input_error();
            while ((c = getchar()) != '\n' && c != EOF);
            continue;
        }

        while ((c = getchar()) != '\n' && c != EOF);
        return i;
    }
}

double scanf_s_clear_double() {
    double d;
    int c;
    while (1) {
        if (scanf_s("%lf", &d) != 1) {
            input_error();
            while ((c = getchar()) != '\n' && c != EOF);
            continue;
        }
        while ((c = getchar()) != '\n' && c != EOF);
        return d;
    }
}

void fgets_clear(char* str) {
    if (!str) return;
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}