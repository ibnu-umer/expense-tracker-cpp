#include <sstream>
#include "income.h"



Income::Income(double amt, const string &cat, const string &n)
	: amount(amt), category(cat), note(n) {}

double Income::getAmount() const {
	return amount;
}

string Income::getCategory() const {
	return category;
}

string Income::getNote() const {
	return note;
}

string Income::toString() const {
	ostringstream oss;
	oss << type << "," << amount << "," << category << "," << note;
	return oss.str();
}