#include "Account.h"

Account::Account(std::string name,int number, double startingBalance){
    customerName=name;
    accountNumber=number;
    balance=startingBalance;

}
std::string Account::getCustomerName()const{
    return customerName;
}

int Account::getAcoountNumber() const{
    return accountNumber;


}
double Account::getBalance()const{
    return balance;
}
void Account::deposit(double amount){
    if(amount>0){
        balance+= amount;
    }

}
Account::~Account(){}