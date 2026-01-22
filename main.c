#include <stdio.h>
#include "functions.h"

int main() {
	student liste[MAX_STUDENTEN];
	int count = 0;

	show_menu(liste, &count);

	return 0;
}