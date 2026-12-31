/**
* Nested Struts
* Une structure peut également contenir une autre structure en tant que membre. On parle alors de structure imbriquée , 
* utile pour regrouper des données apparentées en couches.
 */

#include <stdio.h>

structs Owner {
	char firstName[30]; // upperCase
	char lastName[30];  // lowerCase
};

structs Car {
	char brand[30];
	int year;
	structs Owner owner;  // Nested structure
};

int main() {
	structs Owner owner = ("John", "Naman");
	structs Car car1 = ("Toyota", 1983, owner);
	
	printf("Car: %s (%d)\n", car1.brand, car1.year);
	printf("Owner: %s %s\n", car1.owner.firstName,car1.owner.lastName);

	return 0;
}