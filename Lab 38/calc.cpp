#include"calc.h"

int calc(int num1, int num2, char op) {

	int result;

	switch (op) {
	case'+':
		result = sum(num1, num2);
		break;

	case'-':
		result = sub(num1, num2);
		break;

	case'*':
		result = mult(num1, num2);
		break;

	
	
	}
	return result;
}

int sum(int num1, int num2) {

	return num1 + num2;
}

int sub(int num1, int num2) {

	return num1 - num2;
}

int mult(int num1, int num2) {

	return num1 * num2;
}


