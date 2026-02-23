#include <iostream>
#include <cassert>
#include "Account.h"

using namespace std;

void runUnitTest() {
    Account acc;
    acc.Init("Shevchenko", 101, 5.0, 1000.0); // 1000 грн під 5%

    // Тест Deposit
    acc.Deposit(500);
    assert(acc.GetBalance() == 1500.0);

    // Тест Withdraw
    acc.Withdraw(200);
    assert(acc.GetBalance() == 1300.0);

    // Тест нарахування відсотків (5% від 1300 = 65)
    acc.AccrueInterest();
    assert(acc.GetBalance() == 1365.0);

    cout << "UNIT TESTS PASSED: Account operations are correct!" << endl;
}

int main() {
    runUnitTest(); // Запуск тестів

    Account myAcc;
    myAcc.Read();
    myAcc.Display();

    cout << "\nЗнімаємо 500 грн..." << endl;
    myAcc.Withdraw(500);
    myAcc.Display();

    cout << "\nСума в USD (курс 41.2): " << myAcc.ConvertToUSD(41.2) << endl;

    return 0;
}