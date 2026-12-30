/**
* Structures: (struct)
* Les structures (également appelées structs) permettent de regrouper plusieurs variables liées en un seul endroit.
* Chaque variable de la structure est appelée un membre de la structure.
* Contrairement à un tableau , une structure peut contenir de nombreux types de données différents ( int, float, char, etc.).
 */

// Create a Structure
#include <stdio.h>

// Create a structur called myStructure:
struct myStructure {
	int myNum;
	char myLetter;
};

int main() {
	// Create a structure variable of myStructure called s1:
	struct myStructure s1;

	// Assign value to members of s1:
	s1.myNum = 13;
	s1.myLetter = 'J';

	// Print values:
	printf("My number: %d\n", s1.myNum);
	printf("My letter: %c\n", s1.myLetter);

	return 0;
}

// Multiple struct
#include <stdio.h>

struct myStructure {
	int myNum;
	char myLetter;
}

int main() {
	// Create different struct variables:
	struct myStructure s1;
	struct myStructure s2;

	// Assign values to different struct variables:
	s1.myNum = 13;
	s1.myLetter = 'B';

	s2.myNum = 20;
	s2.myLetter = 'B';

	// Print values:
	printf("s1 number: %d\n", s1.myNum);
	printf("s1 letter: %c\n", s1.myLetter);

	printf("s2 number: %d\n", s2.myNum);
	printf("s2 letter: %c\n", s2. myLetter);

	return 0;
}

// Real- Life:
#include <stdio.h>
struct Car {
	char brand[30];
	char model[30];
	int year;
};

int main() {
	struct Car car1 = {"Subaru", "WRX", 2008 };
	struct Car car2 = {"Ford", "Mustang", 1967};
	struct Car car3 = {"Toyota", "Corolla Trueno", 1983};

	printf("%s %s %d\n", car1.brand, car1.model, car1.year);
	printf("%s %s %d\n", car2.brand, car2.model, car2.year);
	printf("%s %s %d\n", car3.brand, car3.model, car3.year);

	return 0;
}
