// Create a class BankAccount with deposit and withdraw functions.

#include <iostream>
#include <string>

class BankAccount
{
public:
    float balance;

    BankAccount() {};
    ~BankAccount() {};

    float deposit(float amount)
    {
        balance = balance + amount;
        return balance;
    }

    float withdraw(float amount)
    {
        if (balance > amount)
            balance = balance - amount;
        else
            std::cout << "Insufficient balance to withdraw";
        return balance;
    }
};

int main()
{

    BankAccount b;
    float amount;
    std::cout << "Enter initila balance : ";
    std::cin >> b.balance;

    int choice;
    while (true)
    {
        std::cout << "1.deposit " << std::endl;
        std::cout << "2.Withdraw " << std::endl;
        std::cout << "3.Exit " << std::endl;
        std::cout << "Enter choice : ";
        std::cin >> choice;

        switch (choice)
        {
        case 1:
            std::cout << "Enter amount to deposit : ";
            std::cin >> amount;
            std::cout << "Balance :  " << b.deposit(amount) << std::endl;
            break;
        case 2:
            std::cout << "Enter amount to withdraw ";
            std::cin >> amount;
            std::cout << "Balance :  " << b.withdraw(amount) << std::endl;
            break;
        default:
            break;
        }
    }

    return 0;
}
