#include<iostream>

class Person{
    private:
        std::string name;
        int age;

    public:
    
    Person(std::string name,int age){
        this->name  = name;
        this->age=age;
    }

    std::string getName(){
        return name;
    }
    int getAge(){
        return age;
    }
};

class Student : public Person{
    private : 
        int roll;
        std::string department;
    public :

    Student(std::string name,int age,int roll,std::string department) : Person(name,age){
        this->roll = roll;
        this->department =  department;
    }
    int getRoll(){
        return  roll;
    }
    std::string getDepartment(){
        return department;
    }
};

class Result : public Student{
    private:
        int marks[5];

    public:

    Result(std::string name,int age,int roll,std::string department,int marks[5]) : Student(name,age,roll,department){
        for(int i=0;i<5;i++){
            this->marks[i]  = marks[i];
        }
    }

    void printMarks(){
        for(int i=0;i<5;i++){
            std::cout<<"Marks #"<<i+1<<" = "<<marks[i]<<'\n';
        }
    }

    int totalMarks(){
        int total = 0;
        for(int i=0;i<5;i++){
            total+=marks[i];
        }
        return total;
    }

    
};

void showdetails(Result &result){
        std::cout<<"Name = "<<result.getName()<<'\n';
        std::cout<<"Age = "<<result.getAge()<<'\n';
        std::cout<<"Roll = "<<result.getRoll()<<'\n';
        std::cout<<"Department = "<<result.getDepartment()<<'\n';
        result.printMarks();
        std::cout<<"Total Marks = "<<result.totalMarks()<<'\n';
    }

int main(){
    std::string name,department;
    int age,roll;
    int marks[5];
    std::cout<<"Enter your name = ";
    std::getline(std::cin,name);
    std::cout<<"Enter your age = ";
    if(!(std::cin>>age)){
        std::cout<<"Invalid input.\n";
        return 0;
    }
    if(age<18){
        std::cout<<"Age too low.\n";
        return 0;
    }
    std::cout<<"Enter your roll = ";
    if(!(std::cin>>roll) || roll<1){
        std::cout<<"Invalid input.\n";
        return 0;
    }
    std::cout<<"Enter your department = ";
    std::getline(std::cin>>std::ws,department);
    for(int i=0;i<5;i++){
        std::cout<<"Enter marks of subject #"<<i+1<<" = ";
        if(!(std::cin>>marks[i]) || marks[i]<0 || marks[i]>100){
            std::cout<<"Invalid input.\n";
            std::cin.clear();
            fflush(stdin);
            i--;
            continue;
        }
    }
    Result result(name,age,roll,department,marks);
    std::cout<<"\n\nStudent Information :\n\n";
    showdetails(result);
    return 0;
}
