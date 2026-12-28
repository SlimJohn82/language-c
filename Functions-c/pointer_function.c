/**
* Pointer Function
* Un pointeur de fonction est comme un pointeur normal , mais au lieu de pointer vers une variable, il pointe vers une fonction.
* Cela signifie qu'il stocke l' adresse d'une fonction , vous permettant d'appeler cette fonction à l'aide du pointeur.
* Les pointeurs de fonction sont utiles lorsque vous souhaitez décider quelle fonction exécuter pendant l'exécution du programme, ou lorsque vous souhaitez passer une fonction comme argument à une autre fonction
* Imaginez que vous enregistrez un numéro de téléphone : le pointeur sait où la fonction se trouve en mémoire, vous pouvez donc l'« appeler » plus tard.
 */

#include <stdio.h>

int add(int a, int b) {
	return a + b;
}

it main() {
	int (*ptr)(int, int) = add;
	int result = ptr(5, 3);
	printf("Result: %d", result);
	return 0;
}

// Passing a Function as an Argument:

#include <stdio.h>

void greetMorning() { printf("Good morning!\n"); }
void greetEvening() { printf("Good evening!\n"); }

void greet(void (*func())) {
	func();
}

int main() {
	greet(greetMorning);
	greet(greetEvening);
	return 0;
}

// Function Pointer Array

#include <stdio.h>

void add(int a, int b) { printf("Result: %d\n", a + b); }
void subtract(int a, int b) { printf("Result: %d\n", a - b); }
void multiply(int a , int b) { printf("Result: %d\n", a * b); }

int main() {
	int choice, x = 10, y = 5;

	void (*operation[3])(int, int) = { add, subtract, multiply};

	printf("x =%d, y = %d\n\n", x, y);
	printf("Choose an operation: \n");
	printf("0: Add\n1: Subtract\n2: Multiply\n");
	scanf("%d", &choice);

	if (choice >= 0 && choice < 3) {
		operations [choice](x, y);
	}else {
		printf("Invalid choice \n")
	}
	return 0;
}