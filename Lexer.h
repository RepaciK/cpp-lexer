#pragma once
#include <string>
using namespace std;

enum TokenType {
	IDENT,
	NUMBER,
	EQUAL,
	PLUS,
	MINUS,
	MULT,
	LPAR,
	RPAR,
	DIV,
	END
};

struct Token {
	TokenType type;
	string elem;
};

class Lexer
{
private:
	string input;
	int pos;
public:
	Lexer(string);
	Token nextToken();
};

class LexerException : public exception
{
private:
	string msg;
public:
	LexerException(string);
	const char* what() const;
};

