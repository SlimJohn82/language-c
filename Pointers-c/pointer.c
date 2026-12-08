/**
 * Creating Pointers
 * Vous avez appris dans le chapitre précédent que l'on peut obtenir l' adresse mémoire d'une variable grâce à l'opérateur de référence:
 */

 #include <stdio.h>
 int main() {
	int myAge = 44;

	printf("%d\n", myAge);
	printf("%p\n", &myAge);
	return 0;
 }

 // Other example:
 #include <stdio.h>
 int main() {
	int myAge = 44; // An int variable.
	int* ptr = &myAge; // A pointer variable, with the name ptr, that stores the address of myAge.

	// Output the value of myAge (44)
	printf("%d\n", &myAge);

	// Output the memory address of myAge(0x7ffe5367e044)
	printf("%p\n", &myAge);

	// Output the memory address of myAge with the pointer(0x7ffe5367e044)
	printf("%p\n", ptr);

	return 0;
 }

 // Referencement:
 #include <stdio.h>
 int main() {
	int myAge = 44; // Variable déclaration
	int* ptr = &myAge; // Pointer déclaration

	// Referencement: Output the memory address of myAge with the pointer(0x7ffe5367e044)
	printf("%p\n", ptr);

	// Dereferencement: Output the value of myAge with pointer (44)
	printf("%d\n", ptr);

	return 0;
 }
