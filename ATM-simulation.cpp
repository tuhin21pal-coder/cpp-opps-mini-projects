#include<iostream>
#include<cstdlib>
#include<iomanip>
void clrscr(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}
class Atm{
    private : 
        std::string pin;
        double balance;
    
    public : 

    Atm(std::string pin,double balance){
        this->pin = pin;
        this->balance = balance;
    }
    double ammount(){
        return balance;
    }
    std::string pass(){
        return pin;
    }
};

Atm bank("empty",0);

void enterDetails(){
    std::cout<<"Enter your pin : ";
    std::string pin;
    std::cin>>pin;
    std::cout<<"Enter Balance : ";
    double balance;
    if(!(std::cin>>balance)){
        std::cout<<"Invalid balance.\n";
        std::cin.clear();
        fflush(stdin);
        return;
    }
    if(balance<0){
        std::cout<<"Invalid balance.\n";
        std::cin.clear();
        fflush(stdin);
        return;
    }
    clrscr();
    std::cout<<"Pin and Balance input successful.\n\n";
    bank = Atm(pin,balance);
}

void showBalance(){
    std::cout << "Current Balance: $" <<std::setprecision(2)<<std::fixed <<bank.ammount() << "\n";
}

void depositMoney(){
    double deposit;
    double  bal = bank.ammount();
    std::cout<<"Enter the amount you want to desposit : ";
    if(!(std::cin>>deposit)){
        std::cout<<"Invalid input.\n";
        std::cin.clear();
        fflush(stdin);
        return;
    }
    if(deposit<1){
        std::cout<<"Cannot deposit less than $1.\n";
        std::cin.clear();
        fflush(stdin);
        return;
    }
    std::cout<<"Deposited Successfully.\n\n";
    bal += deposit;
    bank = Atm(bank.pass(),bal);
}

void withdrawMoney(){
    double withdraw;
    double  bal = bank.ammount();
    std::cout<<"Enter the amount you want to withdraw : ";
    if(!(std::cin>>withdraw)){
        std::cout<<"Invalid input.\n";
        std::cin.clear();
        fflush(stdin);
        return;
    }
    if(withdraw<1){
        std::cout<<"Cannot withdraw less than $1.\n";
        std::cin.clear();
        fflush(stdin);
        return;
    }
    if(withdraw>bal){
        std::cout<<"Insuffiecient Balance.\n";
        return;
    }
    std::cout<<"Withdrawn Successfully.\n\n";
    bal -= withdraw;
    bank = Atm(bank.pass(),bal);
}

void changePin(){
    std::string new_pin;
    std::cout<<"Enter the new pin : ";
    std::cin>>new_pin;
    bank = Atm(new_pin,bank.ammount());
    clrscr();
    std::cout<<"Pin changed successfully.\n\n";
}

int main(){
    
    int choice;
    do{
        std::cout<<"\t\t=======Bank Simulator=======\n\n\n";
        std::cout<<"1. Enter Pin and Balance\n";
        std::cout<<"2. Check Balance\n";
        std::cout<<"3. Deposit Money\n";
        std::cout<<"4. Withdraw Money\n";
        std::cout<<"5. Change PIN\n";
        std::cout<<"6. Exit\n\n";
        std::cout<<"-------------------------\n\n";
        std::cout<<"Enter choice = ";
        if(!(std::cin>>choice)){
            std::cin.clear();
            fflush(stdin);
        }

        switch(choice){
            case 1:
                clrscr();
                enterDetails();
                break;
            case 2:
            {
                clrscr();
                std::string p;
                std::cout<<"Enter pin to see balance : ";
                std::cin>>p;
                if(p == bank.pass() || bank.pass() == "empty"){
                    showBalance();
                }
                else{
                    clrscr();
                    std::cout<<"Invalid pin\n";
                }
                break;
            }
            case 3:
            {
                clrscr();
                std::string p;
                std::cout<<"Enter pin to deposit money : ";
                std::cin>>p;
                if(p == bank.pass() || bank.pass() == "empty"){
                    depositMoney();
                }
                else{
                    clrscr();
                    std::cout<<"Invalid pin\n";
                }
                break;
            }
            case 4:
            {
                clrscr();
                std::string p;
                std::cout<<"Enter pin to withdraw money : ";
                std::cin>>p;
                if(p == bank.pass() || bank.pass() == "empty"){
                    withdrawMoney();
                }
                else{
                    clrscr();
                    std::cout<<"Invalid pin\n";
                }
                break;
            }
            case 5:
            {
                clrscr();
                std::string p;
                std::cout<<"Enter previous pin to change pin : ";
                std::cin>>p;
                if(p == bank.pass() || bank.pass() == "empty"){
                    changePin();
                }
                else{
                    clrscr();
                    std::cout<<"Invalid pin\n";
                }
                break;
            }
            case 6:
                clrscr();
                std::cout<<"Thank You.\n";
                break;
            default :
                std::cout<<"Invalid input.\n";
        }
    }while(choice!=6);
    return 0;
}