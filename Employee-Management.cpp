#include<iostream>
#include<iomanip>
class Employee{
    public : 
        std::string name;
        std::string id;
        double basic_salary;
};

class Manager : public Employee{
    public : 
        double bonus;
    Manager(std::string name,std::string id,double basic_salary,double bonus){
        this->name = name;
        this->id = id;
        this->basic_salary = basic_salary;
        this->bonus = bonus;
    }

    double totalSalary(){
        return bonus+basic_salary;
    }
};

class Developer : public Employee{
    public:
        int overtime;
        double overtime_salary;
    Developer(std::string name,std::string id,double basic_salary,int overtime,double overtime_salary){
        this->name = name;
        this->id = id;
        this->basic_salary=basic_salary;
        this->overtime=overtime;
        this->overtime_salary =  overtime_salary;
    }
    double totalSalary(){
        return basic_salary + (overtime*overtime_salary);
    }
};

int main(){
    std::cout<<"Enter the following details for manager : \n";
    std::cout<<"Name = ";
    std::string name1;
    std::getline(std::cin,name1);
    std::cout<<"ID = ";
    std::string id1;
    std::cin>>id1;
    std::cout<<"Basic Salary = ";
    double basic_salary1;
    if(!(std::cin>>basic_salary1) || basic_salary1<1){
        std::cout<<"Invalid input.\n";
        return 0;
    }
    double bonus;
    std::cout<<"Bonus = ";
    if(!(std::cin>>bonus) || bonus<1){
        std::cout<<"Invalid input.\n";
        return 0;
    }
    Manager man1(name1,id1,basic_salary1,bonus);
    std::cout<<"\n\n";
    std::cout<<"Enter the following details for developer : \n";
    std::cout<<"Name = ";
    std::string name2;
    std::getline(std::cin>>std::ws,name2);
    std::cout<<"ID = ";
    std::string id2;
    std::cin>>id2;
    std::cout<<"Basic Salary = ";
    double basic_salary2;
    if(!(std::cin>>basic_salary2) || basic_salary2<1){
        std::cout<<"Invalid input.\n";
        return 0;
    }
    int overtime;
    std::cout<<"Overtime hours = ";
    if(!(std::cin>>overtime) || overtime<0){
        std::cout<<"Invalid input.\n";
        return 0;
    }
    double overtime_salary;
    std::cout<<"Overtime salary per hour = ";
    if(!(std::cin>>overtime_salary) || overtime_salary<1){
        std::cout<<"Invalid input.\n";
        return 0;
    }
    Developer dev(name2,id2,basic_salary2,overtime,overtime_salary);
    std::cout<<"\n\n";
    std::cout<<"Total salary of manager = $"<<std::setprecision(2)<<std::fixed<<man1.totalSalary()<<'\n';
    std::cout<<"Total salary of developer = $"<<std::setprecision(2)<<std::fixed<<dev.totalSalary()<<'\n';
    return 0;
}