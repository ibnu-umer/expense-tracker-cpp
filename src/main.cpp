#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include "expense.h"

using namespace std;


vector<Expense> expenses; // vector of Expense objects


void addExpense() {
	double amount;
	string category, note;

	cout << "Enter amount: ";
	cin >> amount;
	cin.ignore(); // to ignore that leftover newline before starting getline()

	cout << "Enter category (eg. Food, Travel): ";
	getline(cin, category); // getline: reads the whole line, including spaces.

	cout << "Enter note: ";
	getline(cin, note);

	expenses.emplace_back(amount, category, note); // add data to the vector
	cout << "Expense added!\n";
}



void viewExpenses() {
	cout << "\n--------All Expenses---------\n";

	for (const auto &exp: expenses) {
		cout << exp.getAmount() << " | "
		     << exp.getCategory() << " | "
		     << exp.getNote() << endl;
	}
}



void savetoFile() {
	ofstream file("data.txt");

	for (const auto  &exp: expenses) {
		file << exp.toString() << endl;
	}
	file.close();
	cout << "Data save to file.\n";
}



void loadFromFile() {
	// open data file
	ifstream file("data.txt");
	if (!file.is_open()) return;

	string line;
	while (getline(file, line)) {
		stringstream ss(line);
		string amountStr, category, note;

		// get amount, category and note
		getline(ss, amountStr, ',');
		getline(ss, category, ',');
		getline(ss, note, ',');

		// change amount type to double
		double amount = stod(amountStr);
		expenses.emplace_back(amount, category, note);
	}
	file.close();
}



int main() {
	loadFromFile();

	// console options
	int choice;
	do {
		cout << "\n===== Expense Tracker =====\n";
		cout << "1. Add Expense\n2. View Expenses\n3. Save & Exit\n";
		cout << "Choose: ";
		cin >> choice;

		switch (choice) {
		case 1:
			addExpense();
			break;
		case 2:
			viewExpenses();
			break;
		case 3:
			savetoFile();
			break;
		default:
			cout << "Invalid option!\n";
		}
	} while (choice != 3); // while save and exit

	return 0;
}

