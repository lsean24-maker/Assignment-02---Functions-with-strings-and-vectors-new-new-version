#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <vector>
#include <string>
#include <limits>
#include <cmath>
#include <cctype>
#include <iostream>   // keep this for printPoly if allowed
using namespace std;

// 1) Minimum of numbers
int min(const vector<int>& vec);

// 2) Digit conversion
string convertDigits(int digit);

// 3) Calculator
double calculator(double operand1, char operation, double operand2);

// 4) Word Counter
int countWords(const string& s);

// 5) Palindrome Checker
bool isPalindrome(const string& s);

// 6) Reversing a list in place
void reverseList(vector<int>& vec);

// 7) Sentence Capitalization
void capitalizeSentence(string& sentence);

// 8) String Splitter
vector<string> splitString(const string& s, char delimiter);

// 9) Unique Words
vector<string> uniqueWords(const string& s);

// 10) Mode
int mode(const vector<int>& vec);

// 11) Craps
int playCraps(const vector<int>& diceRolls);

// 12) Print polynomials
void printPoly(const vector<double>& coeffs);

// 13) Evaluate polynomials
double evalPoly(const vector<double>& coeffs, double x);

#endif


