/**
* Pointer To Pointers
* Il est également possible d'avoir un pointeur qui pointe vers un autre pointeur . On parle alors de pointeur vers pointeur (ou « double pointeur »).
* Cela peut paraître déroutant au premier abord, mais il ne s'agit que d'une étape supplémentaire : un pointeur qui stocke l' adresse d'un autre pointeur.
 */

#include <stdio.h>
int main() {
	int myNum = 10;  // normal variable;
	int *ptr = &myNum;  // pointer to int;
	int **pptr = &ptr;  // pointer to pointer

	printf("myNum = %d\n", myNum);
	printf("*ptr = %d\n", *ptr);
	printf("**pptr = %d\n", **pptr);

	return 0;
}

/**
Résumé
Un pointeur vers un pointeur stocke l'adresse d'un autre pointeur.
*ptrdonne la valeur d'une variable.
**pptrdonne la même valeur en suivant les deux pointeurs.
Ils peuvent s'avérer utiles lors du passage de pointeurs à des fonctions ou lors de la manipulation de structures de données complexes. 
*/

// Changing values through a Pointer to Pointer.
#include <stdio.h>
int main() {
	int myNum = 5;
	int *ptr = &myNum;
	int **pptr = &ptr;

	**pptr = 20; //change myNum

	printf("myNum = %d\n", myNum);
	return 0;
}