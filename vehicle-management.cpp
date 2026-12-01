#include<iostream>
#include<cstdlib>

void clrscr(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

class Vehicle{
    private:
        std::string brand;
        std::string model;
        int year;
    
    public:

    Vehicle(std::string brand,std::string model,int year){
        this->brand = brand;
        this->model = model;
        this->year =  year;
    }

    std::string getBrand(){
        return brand;
    }

    std::string getModel(){
        return model;
    }

    int getYear(){
        return year;
    }
};

class Car : public Vehicle{
    private:
        int number_doors;
    
    public : 

    Car(std::string brand,std::string model,int year,int number_doors) : Vehicle(brand,model,year){
        this->number_doors = number_doors;
    }

    int getNumberofDoors(){
        return number_doors;
    }
};

class Bike : public Vehicle{
    private:
        int engine_capacity;
    
    public : 

    Bike(std::string brand,std::string model,int year,int engine_capacity) : Vehicle(brand,model,year){
        this->engine_capacity = engine_capacity;
    }

    int getEngineCapacity(){
        return engine_capacity;
    }
};

class Truck : public Vehicle{
    private:
        int load_capacity;
    
    public : 

    Truck(std::string brand,std::string model,int year,int load_capacity) : Vehicle(brand,model,year){
        this->load_capacity = load_capacity;
    }

    int getLoadCapacity(){
        return load_capacity;
    }
};

void enterDetails(Car &car1,Bike &bike1,Truck &truck1){
    std::cout<<"Enter the details for a Car : \n\n";
    std::string brand,model;
    int year,number_doors;
    std::cout<<"Brand = ";
    std::getline(std::cin,brand);
    std::cout<<"Model = ";
    std::getline(std::cin,model);
    std::cout<<"Year = ";
    while(!(std::cin>>year) || year<1980 || year>2026){
        std::cout<<"Invalid year.\n";
        std::cin.clear();
        fflush(stdin);
        std::cout<<"Enter again : ";

    }
    std::cout<<"Number of doors = ";
    while(!(std::cin>>number_doors) || number_doors<2 ||  number_doors>4){
        std::cout<<"Invalid number of doors.\n";
        std::cin.clear();
        fflush(stdin);
        std::cout<<"Enter again : ";
    }
    car1 = Car(brand,model,year,number_doors);
    std::cout<<"\n\n";

    std::cout<<"Enter the details for a Bike : \n\n";
    int engine_capacity;
    std::cout<<"Brand = ";
    std::getline(std::cin>>std::ws,brand);
    std::cout<<"Model = ";
    std::getline(std::cin,model);
    std::cout<<"Year = ";
    while(!(std::cin>>year) || year<1980 || year>2026){
        std::cout<<"Invalid year.\n";
        std::cin.clear();
        fflush(stdin);
        std::cout<<"Enter again : ";

    }
    std::cout<<"Engine Capacity = ";
    while(!(std::cin>>engine_capacity) || engine_capacity<1){
        std::cout<<"Invalid engine capacity.\n";
        std::cin.clear();
        fflush(stdin);
        std::cout<<"Enter again : ";
    }
    bike1 = Bike(brand,model,year,engine_capacity);
    std::cout<<"\n\n";

    std::cout<<"Enter the details for a Truck : \n\n";
    int load_capacity;
    std::cout<<"Brand = ";
    std::getline(std::cin>>std::ws,brand);
    std::cout<<"Model = ";
    std::getline(std::cin,model);
    std::cout<<"Year = ";
    while(!(std::cin>>year) || year<1980 || year>2026){
        std::cout<<"Invalid year.\n";
        std::cin.clear();
        fflush(stdin);
        std::cout<<"Enter again : ";

    }
    std::cout<<"Load Capacity = ";
    while(!(std::cin>>load_capacity) || load_capacity<1){
        std::cout<<"Invalid load capacity.\n";
        std::cin.clear();
        fflush(stdin);
        std::cout<<"Enter again : ";
    }
    truck1 = Truck(brand,model,year,load_capacity);
    std::cout<<"\n\n";
}

void showDetails(Car &car1,Bike &bike1,Truck &truck1){
    std::cout<<"CAR : \n\n";
    std::cout<<"Brand = "<<car1.getBrand()<<'\n';
    std::cout<<"Model = "<<car1.getModel()<<'\n';
    std::cout<<"Year = "<<car1.getYear()<<'\n';
    std::cout<<"Number of doors = "<<car1.getNumberofDoors()<<"\n\n\n";
    std::cout<<"BIKE : \n\n";
    std::cout<<"Brand = "<<bike1.getBrand()<<'\n';
    std::cout<<"Model = "<<bike1.getModel()<<'\n';
    std::cout<<"Year = "<<bike1.getYear()<<'\n';
    std::cout<<"Engine Capacity = "<<bike1.getEngineCapacity()<<"\n\n\n";
    std::cout<<"TRUCK : \n\n";
    std::cout<<"Brand = "<<truck1.getBrand()<<'\n';
    std::cout<<"Model = "<<truck1.getModel()<<'\n';
    std::cout<<"Year = "<<truck1.getYear()<<'\n';
    std::cout<<"Load Capacity = "<<truck1.getLoadCapacity()<<"\n\n\n";
}

int main(){
    Car car1("","",0,0);
    Bike bike1("","",0,0);
    Truck truck1("","",0,0);
    enterDetails(car1,bike1,truck1);
    clrscr();
    std::cout<<"\t\t=======INFORMATION=======\n\n\n";
    showDetails(car1,bike1,truck1);
    return 0;
}