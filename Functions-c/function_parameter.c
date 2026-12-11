/**
* Parameters and Arguments
* Les informations peuvent être transmises aux fonctions sous forme de paramètres. Les paramètres agissent comme des variables à l'intérieur de la fonction.
* Les paramètres sont spécifiés après le nom de la fonction, entre parenthèses. Vous pouvez ajouter autant de paramètres que vous le souhaitez, en les séparant par une virgule,
 */

#include <stdio.h>
void myFunction(char name[]) {
	printf("Hello %s\n", name);
}

int main() {
	myFunction("Nihal");
	myFunction("Maëlle");
	myFunction("Remi");
	return 0;
}

// Multiple Parameters
#include <stdio.h>
void myFunction(char name[], int age) {
	printf("Hello %s. You are %d years old\n", name, age);
}

int main() {
	myFunction("Nihal", 38);
	myFunction("Maëlle", 41);
	myFunction("Remi", 44);
	return 0;
}

// Calculate the Sum
#include <stdio.h>
void CalculateSum(int x, int y) {
	int sum = x + y; 
	printf("The sum of %d + %d is: %d\n", x, y, sum);
}

int main() {
	CalculateSum(5, 3);
	CalculateSum(8, 2);
	CalculateSum(15, 15);
	return 0;
}

// Pass Arrays as Function Parameters
#include <stdio.h>
void myFunction(int myNumbers[5]) {
	for (int i = 0; i < 5; i++) {
		printf("%d\n", myNumbers[i]);
	}
}

int main() {
	int myNumbers[5] = {10, 20, 30, 40, 50};
	myFunction(myNumbers);
	return 0;
}

// Return Values
#include <stdio.h>
int myFunction(int x) {
	return 5 + x;
}

int main() {
	printf("Result is: %d", myFunction(3));
	return 0;
}

//Calculate Sum
#include <stdio.h>

int CalculateSum(int x, int y) {
	return x + y;
}

int main() {
	// Create an array
	int resultArr[6];

/**
* Call the function with different arguments,
* and store the different results in the array 
*/
resultArr[0] = CalculateSum(5, 3);
resultArr[1] = CalculateSum(8, 2);
resultArr[2] = CalculateSum(15, 15);
resultArr[3] = CalculateSum(9, 1);
resultArr[4] = CalculateSum(7, 7);
resultArr[5] = CalculateSum(1, 1);

for (int i = 0; i < 6; i++) {
	printf("Result%d is = %d\n", i + 1, resultArr[i]);
}
}