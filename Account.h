#pragma once
#include <string>

class Account {
private:
    std::string surname;      // прізвище власника
    int accountNumber;        // номер рахунку
    double interestRate;      // відсоток нарахування
    double balance;           // сума в гривнях

public:
    // Конструктори
    Account();
    
    // Обов'язкові методи за методичкою
    bool Init(std::string s, int n, double r, double b);
    void Read();
    void Display() const;

    // Операції за умовою
    void ChangeOwner(std::string newSurname); // змінити власника
    void Withdraw(double amount);             // зняти гроші
    void Deposit(double amount);              // покласти гроші
    void AccrueInterest();                    // нарахувати відсотки
    
    double ConvertToUSD(double exchangeRate) const;
    double ConvertToEUR(double exchangeRate) const;
    
    std::string ToString() const; // сума прописом (число у літерний рядок)

    // Геттери
    double GetBalance() const { return balance; }
};