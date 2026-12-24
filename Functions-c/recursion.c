/**
* Recursion
*La récursivité est la technique qui consiste à effectuer un appel de fonction lui-même. 
Cette technique permet de décomposer des problèmes complexes en problèmes simples, plus faciles à résoudre.
* La récursivité peut être un peu difficile à comprendre. Le meilleur moyen d'en saisir le fonctionnement est de l'expérimenter.
 */

#include <stdio.h>
int sum(int k);

int main() {
	int result = sum(10);
	printf("%d", result);
	return 0;
}

int sum(int k) {
	if (k > 0) {
	return k + sum(k - 1);
	}else {
		return 0;
	}
}

// Halting Condition

#include <stdio.h>
void countdown(int n);
int main() {
	countdown(5);
	return 0;
}

void countdown(int n) {
if (n > 0) {
	printf("%d", n);
	countdown(n - 1);
}
}

// Calculate Factorial with Recursion
#include <stdio.h>

int factorial(int n);


int main() {
	printf("Factorial of 5 is %d", factorial(5));
	return 0;
}

int factorial(int n) {
	if(n > 1) {
		return n * factorial(n - 1);
	}else {
		return 1;
	}
}