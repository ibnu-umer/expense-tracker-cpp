#ifndef EXPENSE_H // if not defined 
#define EXPENSE_H // (header) define

#include <string>
using namespace std;




class Expense {
private:
    int type = 2;
	double amount;
	string category;
	string note;

public:
	Expense(double amt, const string &cat, const string &n); // constructor

	double getAmount() const;
	string getCategory() const;
	string getNote() const;

	string toString() const;
};

#endif