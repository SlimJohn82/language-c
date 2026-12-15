/**
* Scope Variable
* Maintenant que vous comprenez le fonctionnement des fonctions, il est important d'apprendre comment les variables se comportent à l'intérieur et à l'extérieur des fonctions.
* En C, les variables ne sont accessibles qu'à l'intérieur de la région où elles sont créées. C'est ce qu'on appelle la portée.
 */

#include <stdio.h>
void myFunction() {
	// Local variable that belong to myFunction
	int x = 5;

	// Print the Varable x
	printf("%d", x);
}

int main() {
	myFunction();
	return 0;
}

// Block Scope:
#include <stdio.h>
int main() {
	int age = 20;

	if (age >= 18) {
		// message only existe inside this block
		char message[] = "You can vote!";
		printf("%s", message);

		return 0;
	}
}

// Global Variable x
#include <stdio.h>
// Global variable x;
int x = 5;

void myFunction() {
	// We can x here
	printf("%d\n", x);
}

int main() {
	myFunction();

	// We can also use x here
	printf("%d\n", x);
	return 0;
}

// Naming variables:
#include <stdio.h>
// Global variable:
int x = 5;

void myFunction() {
	printf("%d\n", ++x); // Increment the value of x by 1 and print it.
}

int main() {
	myFunction();

	printf("%d\n", x); // Print the global variable x
	return 0;
}
