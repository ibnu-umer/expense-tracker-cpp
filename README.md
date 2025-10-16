## **💰 Expense Tracker (C++)**

A simple console-based expense tracker built in C++ using OOP concepts.
Track your daily expenses, categorize them, and save/load from a file.

### 🛠 Features
- Add new expenses (amount, category, note)
- View all expenses in a table format
- Save expenses to a file
- Load expenses from a file
- Organized using classes, vectors, and file I/O
- Safe and efficient input handling

### 💻 How It Works
- Expense Class: Stores amount, category, note.
- Vector: Stores all expense objects dynamically.
- File Handling: Save and load expenses in CSV format.
- Console Menu: Simple text interface to interact with your expenses.

### ⚙️ How to Compile and Run
Using g++:
```bash
g++ src/main.cpp src/expense.cpp -o ExpenseTracker
./ExpenseTracker
```

### 📝 Example Usage
Enter amount: 120.50<br>
Enter category: Food<br>
Enter note: Lunch with friends

**Expenses:**
**120.5 | Food | Lunch**



### 📌 Notes
- C++ beginner-friendly, perfect for learning OOP, vectors, and file I/O
- All input is validated for safety
- Efficient memory usage with references and const
