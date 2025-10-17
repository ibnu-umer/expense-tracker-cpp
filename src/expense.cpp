#include "expense.h"
#include <sstream>


Expense::Expense(double amt, const string &cat, const string &n)
	: amount(amt), category(cat), note(n) {} // copy the values to class memebers

double Expense::getAmount() const {
	return amount;
}
string Expense::getCategory() const {
	return category;
}
string Expense::getNote() const {
	return note;
}


string Expense::toString() const {
	ostringstream oss;
	oss << type << "," << amount << "," << category << "," << note;
	return oss.str();
}