/**
 * Pointers & Arrays
 * Vous pouvez également utiliser des pointeurs pour accéder aux tableaux.
 * Considérons le tableau d'entiers suivant:
 */

// il affiche la valeur de chaque élément

 #include <stdio.h>
 int main() {
	int myNumbers[4] = {25, 50, 75, 100};
	int i;

	for (i = 0; i < 4; i++) {
		printf("%d\n", myNumbers[i]);
	}

	return 0;
 }

 // il affiche l'adresse mémoire.

 #include <stdio.h>
 int main() {
	int myNumbers[4] = {25, 50, 75, 100};
	int i;

	for (i = 0; i < 4; i++) {
		printf("%p\n", &myNumbers[i]);
	}

	return 0;
 }

 // il affiche l'octets
 #include <stdio.h>
 int main() {
	int myInt;

	printf("%zu", sizeof(myInt));

	return 0;
 }

 // la Boucle
 #include <stdio.h>
 int main() {
	int myNumbers[4] = {25, 50, 75, 100};
 	int *ptr = myNumbers;
 	int i;

	for (i = 0; i < 4; i++) {
		printf("%d\n", *(ptr + i));
	}

	return 0;
 }

 
