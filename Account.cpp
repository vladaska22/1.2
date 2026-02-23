#include "Account.h"
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

Account::Account() {
    surname = "";
    accountNumber = 0;
    interestRate = 0.0;
    balance = 0.0;
}

bool Account::Init(string s, int n, double r, double b) {
    if (n < 0 || r < 0 || b < 0) return false; // Валідація
    surname = s;
    accountNumber = n;
    interestRate = r;
    balance = b;
    return true;
}

void Account::ChangeOwner(string newSurname) {
    surname = newSurname;
}

void Account::Withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
    } else {
        cout << "Помилка: недостатньо коштів!" << endl;
    }
}

void Account::Deposit(double amount) {
    if (amount > 0) balance += amount;
}

void Account::AccrueInterest() {
    balance += balance * (interestRate / 100.0);
}

double Account::ConvertToUSD(double exchangeRate) const { return balance / exchangeRate; }
double Account::ConvertToEUR(double exchangeRate) const { return balance / exchangeRate; }

void Account::Read() {
    string s; int n; double r, b;
    cout << "Введіть прізвище: "; cin >> s;
    cout << "Введіть номер рахунку: "; cin >> n;
    cout << "Введіть відсоток нарахування: "; cin >> r;
    cout << "Введіть початкову суму: "; cin >> b;
    if (!Init(s, n, r, b)) cout << "Некоректні дані!" << endl;
}

void Account::Display() const {
    cout << "\n--- Інформація про рахунок ---" << endl;
    cout << "Власник: " << surname << endl;
    cout << "Рахунок №: " << accountNumber << endl;
    cout << "Баланс: " << fixed << setprecision(2) << balance << " грн." << endl;
    cout << "Прописом: " << ToString() << endl;
}

// Реалізація суми прописом (спрощена для ЛР)
string Account::ToString() const {
    long grn = (long)balance;
    int kop = (int)(round((balance - grn) * 100));
    
    // Для ЛР 1.2 зазвичай достатньо такого формату, якщо не вимагають повний словник чисел:
    return to_string(grn) + " грн. " + (kop < 10 ? "0" : "") + to_string(kop) + " коп.";
}