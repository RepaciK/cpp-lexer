#include "Lexer.h"

Lexer::Lexer(string inp)
{
	input = inp;
	pos = 0;
}

Token Lexer::nextToken()
{
	while (pos < input.length() && isspace(input[pos]))
	{
		pos++;  //if space returns true, and passes the parameter, there will be a white space
	}if (pos == input.length())
	{
		return Token{END, ""};
	}
	if (isalpha(input[pos]))
	{
		string id = "";
		while (pos < input.length() && isalnum(input[pos]))
		{
			id += input[pos];
			pos++;
		}
		return Token{ IDENT, id };
	}
	if (isdigit(input[pos]))
	{
		string num = "";
		while (pos < input.length() && isdigit(input[pos]))
		{
			num += input[pos];
			pos++;
		}
		return Token{ NUMBER, num };
	}
	switch (input[pos])
	{
	case '=':
		pos++;
		return Token{ EQUAL, "="};
	case '+':
		pos++;
		return Token{ PLUS, "+" };
	case '-':
		pos++;
		return Token{ MINUS, "-" };
	case '*':
		pos++;
		return Token{ MULT, "/" };
	case ')':
		pos++;
		return Token{ MULT,"(" };
	case '(':
		pos++;
		return Token{ MULT, ")" };
	default:
		throw LexerException("unknown symbol: " + input[pos]);
	}
}


LexerException::LexerException(string msg)
{
	this->msg = msg;
}

const char* LexerException::what() const
{
	return msg.c_str();
}
