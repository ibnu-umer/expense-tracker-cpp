#ifndef INCOME_H
#define INCOME_H

#include <string>
using namespace std;




class Income {
private:
    int type = 1;
    double amount;
    string category;
    string note;
    
public:
    Income(double amt, const string &cat, const string &n);
    
    double getAmount() const;
    string getCategory() const;
    string getNote() const;
    
    string toString() const;
};

#endif