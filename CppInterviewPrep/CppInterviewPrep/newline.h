#pragma once


#include <iostream>
using namespace std;

int mainW3_output_newline() {

	const string constant_string = "I am learning C++\n\n";

	cout << "Hello World! \n";
	cout << constant_string;


	cout << "Hello World!" << "\n";
	cout << constant_string;

	cout << "Hello World!" << "\n\n";
	cout << constant_string;

	cout << "Hello World!" << endl;
	cout << constant_string;

	return 0;
}