/**
* Pass by Value
* Dans le chapitre précédent , vous avez appris comment passer des valeurs à une fonction en tant que paramètres.
* Dans ce cas, la fonction reçoit une copie de la valeur. On parle alors de passage par valeur . Si la fonction modifie la copie, 
* la variable d'origine reste inchangée.
 */

#include <stdio.h>
void addTen(int x) {
	x = x + 10;
}

int main() {
	int myNum = 5;
	addTen(myNum);
	printf("%d\n", myNum); // 5
	return 0;
}

//Pass by value 2:
#include <stdio.h>
int addTen(int x) {
	return x + 10;
}

int main() {
	int myNum = 5;
	myNum = addTen(myNum);
	printf("%d\n", myNum); // 15
	return 0;
}

// Swap Two Variable:
#include <stdio.h>

void swap(int *a, int *b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main() {
	int x = 5;
	int y = 10;

	swap(&x, &y);

	printf("x is %d, y is d\n", x, y); // x is 10, y is 5;
	return 0;
}

// Real-Life Example
#include <stdio.h>
void minMax(int ages[], int length, int *min, int *max) {
	*min = ages[0];
	*max = ages[0];
	for (int i = 1; i < length, i++) {
		if (ages[i] > *max) {
			*max = ages[i];
		}
	}
}

int main() {
	int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};
	int lowest, highest;

	minMax(ages, 8, &lowest, &highest);

	printf("Lowest age: %d\n", lowest);
	printf("Highest age: %d\n", highest);
	return 0;
}