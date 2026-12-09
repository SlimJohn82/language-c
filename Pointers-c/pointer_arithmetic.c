/**
 * Pointer Arithmetic
 * L'arithmétique des pointeurs consiste à modifier la valeur d'un pointeur pour qu'il pointe vers un élément différent en mémoire.
 * Comme nous l'avons vu à la page précédente , les éléments d'un tableau sont stockés côte à côte en mémoire. Ainsi, si un pointeur pointe vers un élément,
 * l'ajout d'un élément 1 le déplace vers l'élément suivant:
 */

#include <stdio.h>
int main() {
	int myNumbers[4] = {25, 50, 75, 100};
	int *p = myNumbers;  // points to myNumbers[0];

	printf("%d\n", *p);				 // 25;
	printf("%d\n", *(p + 1));  // 50;
	printf("%d\n", *(p + 2));  // 75;
	printf("%d\n", *(p + 3)); // 100;
	return 0;
}

 // Increment and Decrement ++ / -- ( and += / -= )
 #include <stdio.h>
 int main() {
	int myNumbers[3] = {10, 20, 30};
	int *p = myNumbers;

	printf("%d\n", *p); // 10
	p++;                // move to myNumbers[1];
	printf("%d\n", *p); // 20
	p--;    						// back to myNumbers[0];
	printf("%d\n", *p); // 10
	p += 2;							// jump to myNumbers[2];
	printf("%d\n", *p); // 30;
	return 0;
 }


 // Pointer Subtraction (Distance)
 #include <stdio.h>
 int main() {
	int myNumbers[5] = {10, 20, 30, 40, 50};
	int *start = &myNumbers[1]; // points to 20;
	int *end = &myNumbers[4]; // points to 50;

	int distance = end - start;
	printf("%d\n", distance); // 3 elements apart
	return 0;
 }

 // Pointer Arithmetic Depends on Types
 #include <stdio.h>
 int main() {
	int myNumbers[2] = {1, 2};
	char letters[] = "Hi"; // 'H', 'i', '\0'

	int *pi = myNumbers; // int pointer
	char *pc = letters;  // char pointer

	printf("%p\n", pi);
	printf("%p\n", pi + 1);  // move by sizeof (int)
	printf("%p\n", pi + 2);  // move by sizeof (int)

	printf("%p\n", pc);
	printf("%p\n", pc + 1); //moves by 1 byte
	return 0;

 }
