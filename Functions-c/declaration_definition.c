/**
* Function: Declaration and Diffinition
* Vous avez déjà appris dans les chapitres précédents que vous pouvez créer et appeler une fonction de la manière suivante:
 */

#include <stdio.h>
// Function Declaration:
void myFunction();

// The main function
int main() {
	myFunction(); // Call the function.
	return 0;
}

//Function definition:
void myFunction() {
	printf ("I just got excuted!");
}

// What About Parameters
#include <stdio.h>

int myFunction(int x, int y) {
	return  x + y;
}

int main() {
	int result = myFunction(5, 3);
	printf("Result is = %d", result);
	return 0;
}

// Functions Calling Other Function
#include <stdio.h>

// Declare two funtions, myFunction ans myOtherFunction
void myFunction();
void myOtherFunction();

int main() {
	myFunction(); // call myFunction (from main);
	return 0;
}

// Define myFunction
void myFunction() {
	printf("Some text in myFunvtion\n");
	myOtherFunction(); // call myOtherFunction (from myFunction)
}

// define myOtherFunction
void myOtherFunction() {
	printf("Hey! Some text myOtherFunction\n");
}