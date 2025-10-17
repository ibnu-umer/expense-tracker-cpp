#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include "expense.h"
#include "income.h"

using namespace std;


vector<Expense> expenses; // vector of Expense objects
vector<Income> incomes; // vector of Income objects


void addTransaction() {
	double amount;
	int type;
	string category, note;

	cout << "Enter amount: ";
	cin >> amount;
	cin.ignore(); // to ignore that leftover newline before starting getline()
	
	cout << "1. Income \n2. Expense \nEnter transaction type: ";
	cin >> type;
	cin.ignore();

	cout << "Enter category (eg. Food, Travel): ";
	getline(cin, category); // getline: reads the whole line, including spaces.

	cout << "Enter note: ";
	getline(cin, note);
	
	if (type == 1) {
	    incomes.emplace_back(amount, category, note);
	    cout << "Income added!\n";
	} else if (type == 2) {
	    expenses.emplace_back(amount, category, note);
	    cout << "Expense added!\n";
	} else {
	    cout << "Invalid option!";
	}
}



void viewExpenses() {
	cout << "\n--------All Expenses---------\n";

	for (const auto &exp: expenses) {
		cout << exp.getAmount() << " | "
		     << exp.getCategory() << " | "
		     << exp.getNote() << endl;
	}
}


void viewIncomes() {
    cout << "\n--------All Incomes---------\n";

	for (const auto &inc: incomes) {
		cout << inc.getAmount() << " | "
		     << inc.getCategory() << " | "
		     << inc.getNote() << endl;
	} 
}

// view Incomes and Expenses
void viewTransactions() {
    viewIncomes();
    viewExpenses();
}



void savetoFile() {
	ofstream file("data.txt");
    // Save expenses
	for (const auto  &exp: expenses) {
		file << exp.toString() << endl;
	}
    // Save incomes
	for (const auto  &inc: incomes) {
		file << inc.toString() << endl;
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
		string typeStr, amountStr, category, note;

		// get type, amount, category and note
		getline(ss, typeStr, ',');
		getline(ss, amountStr, ',');
		getline(ss, category, ',');
		getline(ss, note, ',');

        // change type 
		int type = stoi(typeStr);
		double amount = stod(amountStr);
		
		// Save to vectors according to the type
		if (type == 1) {
    		incomes.emplace_back(amount, category, note);
		} else if (type == 2) {
    		expenses.emplace_back(amount, category, note);
		}
	}
	file.close();
}



int main() {
	loadFromFile();

	// console options
	int choice;
	do {
		cout << "\n===== Expense Tracker =====\n";
		cout << "1. Add Transaction\n2. View Transaction\n3. Save & Exit\n";
		cout << "Choose: ";
		cin >> choice;

		switch (choice) {
		case 1:
			addTransaction();
			break;
		case 2:
			viewTransactions();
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

