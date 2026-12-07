/**
 * User Input
 * Vous avez déjà appris que printf()cela sert à afficher des valeurs en C.
 * Pour obtenir les données saisies par l'utilisateur , vous pouvez utiliser la scanf()fonction:
 */


#include <stdio.h>
int main() {
	int myNum;
// Ask the user to type a number
	printf("Type a number and press enter: \n");

	// Get and save the number the user types.
	scanf("%d", &myNum);

	// Print the number the user typed.
	printf("Your number is: %d", myNum);

	return 0;
}

// Multiple Inputs
#include <stdio.h>
int main() {
	//Create an int and char variable.
	int myNum;
	char myChar;

	// Ask the user to type a number ANS a character.
	printf("Type a number AND a character and press enter: \n");

	//Get ans save the number AND character the user types
	scanf("%d %c, &myNum, &myChar");

	// Print the number.
	printf("Your number is: %d\n",myNum );

	// Print the character
	printf("Your character is: %c\n", myChar);

	return 0;
}

// Take String Input
#include <stdio.h>

int main() {
	// Create a string:
	char firstName[30];

	// ASk the user to input some text (name):
	printf("Enter your first name and press enter:\n");

	// Get and save the text:
	scanf("%s", firstName);

	// Output the text:
	printf("Hello %s", firstName);

	return 0;
}


