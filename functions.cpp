#include "functions.h"

// 1) Minimum
int min(const vector<int>& vec) {
    if (vec.empty()) return numeric_limits<int>::min();
    int m = vec[0];
    for (int v : vec) if (v < m) m = v;
    return m;
}

// 2) Digit conversion
string convertDigits(int digit) {
    string words[10] = {"zero","one","two","three","four",
                        "five","six","seven","eight","nine"};
    if (digit >= 0 && digit <= 9) return words[digit];
    return "error";
}

// 3) Calculator
double calculator(double operand1, char operation, double operand2) {
    switch (operation) {
        case '+': return operand1 + operand2;
        case '-': return operand1 - operand2;
        case '*': return operand1 * operand2;
        case '/': return operand1 / operand2;
        default: return 0.0;
    }
}

// 4) Count words
int countWords(const string& s) {
    if (s.empty()) return 0;
    int spaces = 0;
    for (char c : s) if (c == ' ') spaces++;
    return spaces + 1;
}

// 5) Palindrome
bool isPalindrome(const string& s) {
    int i = 0, j = s.size() - 1;
    while (i < j) {
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j]))
            return false;
        i++; j--;
    }
    return true;
}

// 6) Reverse list
void reverseList(vector<int>& vec) {
    int i = 0, j = vec.size() - 1;
    while (i < j) {
        int tmp = vec[i];
        vec[i] = vec[j];
        vec[j] = tmp;
        i++; j--;
    }
}

// 7) Capitalize sentence
void capitalizeSentence(string& sentence) {
    if (sentence.empty()) return;
    if (isalpha((unsigned char)sentence[0]))
        sentence[0] = toupper((unsigned char)sentence[0]);
    for (int i = 1; i < (int)sentence.size(); i++) {
        if (sentence[i - 1] == ' ' && isalpha((unsigned char)sentence[i]))
            sentence[i] = toupper((unsigned char)sentence[i]);
    }
}

// 8) Split string
vector<string> splitString(const string& s, char delimiter) {
    vector<string> parts;
    string current = "";
    for (char c : s) {
        if (c == delimiter) {
            parts.push_back(current);
            current = "";
        } else {
            current += c;
        }
    }
    parts.push_back(current);
    return parts;
}

// 9) Unique words (no maps)
vector<string> uniqueWords(const string& s) {
    vector<string> result;
    string token = "";
    for (char ch : s) {
        if (isalnum((unsigned char)ch)) {
            token += tolower((unsigned char)ch);
        } else {
            if (!token.empty()) {
                bool exists = false;
                for (string& w : result) if (w == token) exists = true;
                if (!exists) result.push_back(token);
                token = "";
            }
        }
    }
    if (!token.empty()) {
        bool exists = false;
        for (string& w : result) if (w == token) exists = true;
        if (!exists) result.push_back(token);
    }
    return result;
}

// 10) Mode (no maps)
int mode(const vector<int>& vec) {
    int bestVal = vec[0];
    int bestCount = 0;
    for (int v : vec) {
        int count = 0;
        for (int u : vec) if (u == v) count++;
        if (count > bestCount || (count == bestCount && v < bestVal)) {
            bestCount = count;
            bestVal = v;
        }
    }
    return bestVal;
}

// 11) Craps
int playCraps(const vector<int>& diceRolls) {
    for (int d : diceRolls) if (d < 1 || d > 6) return -1;
    if (diceRolls.size() < 2) return 2;

    int sum = diceRolls[0] + diceRolls[1];
    if (sum == 7 || sum == 11) return 0;
    if (sum == 2 || sum == 3 || sum == 12) return 1;

    int point = sum;
    for (size_t i = 2; i + 1 < diceRolls.size(); i += 2) {
        sum = diceRolls[i] + diceRolls[i + 1];
        if (sum == point) return 0;
        if (sum == 7) return 1;
    }
    return 2;
}

// 12) Print polynomial
void printPoly(const vector<double>& coeffs) {
    cout << "P(x) = ";
    int deg = coeffs.size() - 1;
    bool first = true;
    for (int i = 0; i < (int)coeffs.size(); i++) {
        double c = coeffs[i];
        int power = deg - i;
        if (c == 0.0) continue;
        if (!first) cout << " + ";
        cout << "(" << c << ")";
        if (power > 1) cout << "*x^" << power;
        else if (power == 1) cout << "*x";
        first = false;
    }
    if (first) cout << "0";
}

// 13) Evaluate polynomial
double evalPoly(const vector<double>& coeffs, double x) {
    double acc = 0.0;
    for (double c : coeffs) {
        acc = acc * x + c;
    }
    return acc;
}
