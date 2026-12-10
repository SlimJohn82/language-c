/**
* Functions C
* Une fonction est un bloc de code qui ne s'exécute que lorsqu'elle est appelée.
* Vous pouvez transmettre des données, appelées paramètres, à une fonction.
* Les fonctions servent à effectuer certaines actions et sont importantes pour la réutilisation du code : définissez le code une seule fois et utilisez-le plusieurs fois.
 */

#include <stdio.h>
// Create a function
void myFunction() {
	printf("I just got executed!\n");
}

int main() {
	myFunction(); // call the function
	myFunction(); // call the function
	myFunction(); // call the function
	return 0;
}

// Calculate the Sum of Numbers
#include <stdio.h>

// Create a function
void CalculateSum() {
	int x = 5;
	int y = 10;
	int sum = x + y;
	printf("The sum of x + y is: %d", sum);
}

int main() {
	CalculateSum(); // call the function
	return 0;
}
// Outputs The sum of x+ y is: 15;