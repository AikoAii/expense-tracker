# Expense Tracker CLI

```txt
simple CLI | C | tools | finance tracker ( •̀ ω •́ )✧
```

A lightweight and **minimal expense tracker** built with **pure C**.
No frameworks, no databases, no dependencies — just **C, files, and terminal discipline**.

Track your daily expenses, summarize spending, set monthly budgets, and export data — all from the command line.

---

## ⊹₊ Features

```txt
[✓] Add expenses (description, amount, category)
[✓] Update & delete expenses by ID
[✓] List all expenses in table format
[✓] Summary of total expenses
[✓] Monthly summary (current year)
[✓] Category-based filtering
[✓] Monthly budget warning
[✓] Export expenses to CSV
```

All features run directly in the terminal.

---

## ❏ Requirements

```bash
gcc (C compiler)
make (optional)
terminal (any OS)
```

No external libraries. No runtime dependencies.

---

## ⌯⌲ Getting Started

Clone the repository:

```bash
git clone https://github.com/AikoAii/expense-tracker.git
cd expense-tracker
```

Build the project:

```bash
make
```

Or compile manually:

```bash
gcc -Wall -Wextra -std=c99 src/*.c -o expense-tracker
```

---

## ⚡︎ Usage

### Add expense

```bash
./expense-tracker add --description "Lunch" --amount 20 --category Food
```

### List expenses

```bash
./expense-tracker list
./expense-tracker list --category Food
```

### Delete expense

```bash
./expense-tracker delete --id 2
```

### Summary

```bash
./expense-tracker summary
./expense-tracker summary --month 8
./expense-tracker summary --category Food
```

### Monthly budget

```bash
./expense-tracker budget --month 8 --amount 500
```

### Export to CSV

```bash
./expense-tracker export --file expenses.csv
./expense-tracker export --file food.csv --category Food
```

---

## 🗂 Project Structure

```txt
expense-tracker/
├── include/        # header files
├── src/            # source files
├── data/           # CSV storage
├── Makefile
└── README.md
```

---

## 🗐 Notes

```txt
- Data stored locally using CSV files
- Manual CLI argument parsing
- No malloc-heavy abstractions
- Designed for low-level C practice
- Easy to extend with new commands
```

---

## ⊙ Why this project?

```txt
- Practice file I/O in C
- Learn CLI argument parsing
- Build real-world terminal tools
- Understand modular C project structure
- Perfect for low-level & systems learners
```

---

## 🗎 License

MIT License — free to use, modify, remix, and learn.

---

```txt
keep your expenses clean and your C sharp :3
```
