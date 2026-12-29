/**
* Callback Function
* Une fonction de rappel est une fonction qui est passée comme argument à une autre fonction. 
* La fonction réceptrice peut alors la rappeler (l'exécuter) chaque fois qu'elle en a besoin.
* C’est une méthode efficace pour rendre votre code flexible et réutilisable : vous pouvez choisir quelle fonction exécuter, sans modifier la logique principale.
* En C, les fonctions de rappel sont généralement implémentées à l'aide de pointeurs de fonction.
 */

#include <stdio.h>

void sayHello() {
	printf("Hello from the callback!\n");
}

void runCallback(void(*callback())) {
	printf("Before calling the callback...\n");
	callback();
	printf("After calling the callback.\n");
}

int main() {
	runCallback(sayHello);
	return 0;
}

// Callback with Parameters

#include <stdio.h>

void addNumbers(int a, int b) {
	printf("The sum is: %d\n", a + b);
}

void calculate(void (*callback)(int, int), int x, int y) {
	callback(x, y);
}

int main() {
	calculate(addNumbers, 5, 3);
	return 0;
}

// Real-Life Example:

#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
	int x = *(int*)a;  // The first number
	int y = *(int*)b;  // The second number
	return x - y;  // Negative: x come first, positive: y comes first
}

int main() {
	int numbers[] = { 5, 2, 9, 1, 7 };
	int size = sizeof(numbers) / sizeof(numbers[0]);

	qsort(numbers, size, sizeof(int), compare);

	for (int i = 0; i < size; i++) {
		printf("%d", numbers[i]);
	}
	return 0;
}