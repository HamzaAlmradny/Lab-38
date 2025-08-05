// Documenration Section

/*
File Name : Lab 38
Author : Hamza Alsayed Almradny 
Version : V.1
Purpose : Create a Simple Calc in a program
Date : 4/8/2025
*/


#include <iostream>
#include "calc.h"
using namespace std;

int main() {

	int num1, num2;
	char op;

	cout << "Please, enter first num: ";
	cin >> num1;

	cout << "Please, enter second num: ";
	cin >> num2;

	cout << "Please, entre the operation (/,*,-,+): ";
	cin >> op;
	
	cout << calc(num1, num2,op);



	return 0;
}

