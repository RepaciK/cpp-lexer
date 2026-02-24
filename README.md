Overview

This project implements a basic lexical analyzer (lexer) in C++ for arithmetic-style expressions.

The program reads a line of user input, scans it character by character, and converts it into a sequence of tokens such as identifiers, numbers, and operators.

Lexical analysis is the first stage of a compiler or interpreter, making this project a foundational step toward building a parser or full compiler.

Features

Recognizes:

Identifiers (x, total1)

Integer numbers (123)

Operators (=, +, -, *)

Parentheses ((, ))

Ignores whitespace

Throws a custom exception for unknown characters

Interactive command-line interface