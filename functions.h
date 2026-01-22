#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#define MAX_STUDENTEN 100
#define MAX_NAME 50
#define MAX_GRADE 5
#define NOT_FOUND -1

typedef struct _student_ {
	char name[MAX_NAME];
	int matricle_nummer;
	int grade[MAX_GRADE];
	double average;

}student;

void show_menu(student* liste, int* count);

void stundent_add(student* liste, int* count);

void student_search(student* liste, int count);

void student_show_all(student* liste, int count);

void student_update(student* liste, int* count);

int student_search_index(student* liste, int count, const char* titel);

double student_average_all(student* liste, int* count);

void input_error();

int scanf_s_clear_int();

double scanf_s_clear_double();

void fgets_clear(char* str);

#endif // FUNCTIONS_H

