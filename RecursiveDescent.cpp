
#include <iostream>
#include <string>
#include "Lexer.h"
using namespace std;

const string prompt = "Enter a statement: ";

int main()
{
	string line;
	cout << prompt;
	getline(cin, line);
	while (!cin.eof())
	{
		Lexer lexer(line);
		Token t = lexer.nextToken();
		while (t.type != END)
		{
			cout << "[" << t.type << "," << t.elem << "]";	
			t = lexer.nextToken();
		}
		cout << endl;
		cout << prompt;
		getline(cin, line);
	}
	cout << "Bye" << endl;
}
