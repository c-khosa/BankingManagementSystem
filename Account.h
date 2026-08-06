#ifndef ACCOUNT_H
#define ACCOUNT_H
#include<string>
class Account{
    public:
        Account(std::string name, int accNum, double initialBalance);
        ~Account();
        std::string getCustomerName() const;
        int getAcoountNumber()const;
        double getBalance()const;
        void deposit(double amount);
        bool withdraw(double amount);


        private:
        std::string customerName;
        int accountNumber;
        double balance;
        

};
#endif