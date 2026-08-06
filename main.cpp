#include<iostream>
#include"Account.h"

int main(){
    int choice;
    double deposite;
    double withdraw;
    Account firstAccount("Charanpreet",101,500.00);
    std::cout<<"Customer: "<<firstAccount.getCustomerName()<<std::endl;
    std::cout<<"Account Number: "<<firstAccount.getAcoountNumber()<<std::endl;
    std::cout<<"Balance: "<<firstAccount.getBalance()<<std::endl;
    





    
    std::cout<<"-----------------------------"<<std::endl;
    std::cout<<"Banking Mnagement System"<<std::endl;
    std::cout<<"-----------------------------"<<std::endl;
    std::cout<<"1. Create Account"<<std::endl;
    std::cout<<"2. Deposit Amount"<<std::endl;
    std::cout<<"3. Withdraw Amount"<<std::endl;
    std::cout<<"4. Balance Enquiry"<<std::endl;
    std::cout<<"5. Exit"<<std::endl;
    
    std::cout<<"Enter your choice: "<<std::endl;
    std::cin>>choice;
    // std::cout<<"You have selected option: "<<choice<<std::endl;
    if(choice==1){
        std::cout<<"Create Account Selected"<<std::endl;
    }
    else if(choice==2){
        // std::cout<<"Deposit Amount Selected"<<std::endl;
       std::cout<<"Enter deposit amount: $";
       std::cin>>deposite;
       firstAccount.deposit(deposite);


       std::cout<<"Update balance: $"<<firstAccount.getBalance()<<std::endl;
    }
    else if(choice==3){
        std::cout<<"Withdraw Amount Selected"<<std::endl;
        std::cout<<"Enter the amount to withdraw: $";
        std::cin>>withdraw;
       
        bool withdrawSucceeded = firstAccount.withdraw(withdraw);

        if(withdrawSucceeded){
            std::cout<<"Withdraw successfull \n";
            std::cout<< "Upadated Balance: "<<firstAccount.getBalance()<<"\n";
        }
        else{
            std::cout<<"withdraw failed";
        }

    }
    else if(choice==4){
        std::cout<<"Balance Enquiry Selected"<<std::endl;
    }
    else if(choice==5){
        std::cout<<"Thank you for using our banking system!"<<std::endl;
    }
    else{
        std::cout<<"Invalid choice! Please try again."<<std::endl;
    }
    return 0;

}