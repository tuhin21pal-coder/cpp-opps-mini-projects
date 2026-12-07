#include<iostream>
#include<cstdlib>
#include<conio.h>
void clrscr(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

void pauseScreen(){
    std::cout<<"Press any key to continue : ";
    _getch();
    clrscr();
}

class Book{
    private :
        std::string title;
        std::string author;
        std::string ISBN;
        bool availability = false;
    public:

    std::string getTitle(){
        return title;
    }
    std::string getAuthor(){
        return author;
    }
    std::string getISBN(){
        return ISBN;
    }
    bool getAvailability(){
        return availability;
    }

    void setValues(std::string title,std::string author,std::string ISBN,bool availability){
        this->title = title;
        this->author = author;
        this->ISBN = ISBN;
        this->availability = availability;
    }

    void displayDetails(){
        std::cout<<"Title = "<<getTitle()<<"\n";
        std::cout<<"Author = "<<getAuthor()<<"\n";
        std::cout<<"ISBN = "<<getISBN()<<"\n";
        std::cout<<"Available = ";
        std::cout<<(getAvailability() ? "Yes" : "No")<<"\n\n\n";
    }

    void issueBook(){
        if(getAvailability() == 1){
            std::cout<<"Book issued successfully.\n";
            this->availability = false;
        }
        else{
            std::cout<<"Book is currently unavailable.\n";
        }
    }

    void returnBook(){
        if(getAvailability()  == 1){
            std::cout<<"Book is already present cannot return book.\n";
        }
        else{
            std::cout<<"Book returned successfully.\n";
            this->availability = true;
        }
    }
};
Book book[100];
int bookCount = 0;

void enterDetails(){
    if(bookCount >= 100){
        std::cout<<"Library is full.\n";
        return;
    }
    std::cout<<"Enter the following details : \n\n";
    std::string title;
    std::string author;
    std::string ISBN;
    std::cout<<"Title = ";
    std::getline(std::cin>>std::ws,title);
    std::cout<<"Author = ";
    std::getline(std::cin,author);
    std::cout<<"ISBN = ";
    std::cin>>ISBN;
    for(int i = 0; i < bookCount; i++){
        if(book[i].getISBN() == ISBN){
            std::cout<<"Book already exists.\n";
            return;
        }
    }
    book[bookCount].setValues(title,author,ISBN,true);
    bookCount++;
    clrscr();
    std::cout<<"Book added successfully.\n\n";
}

void seeBook(){
    if(bookCount == 0){
        std::cout<<"No books available in the library.\n";
        return;
    }
    std::cout<<"\t\t=====LIBRARY=====\n\n";
    for(int i=0;i<bookCount;i++){
        book[i].displayDetails();
    }
    pauseScreen();
}

void issueBook(){
    std::cout<<"\t\t=====Issuing Book=====\n\n";
    std::string ISBN;
    std::cout<<"Enter ISBN : ";
    std::cin>>ISBN;
    int flag = 0;
    for(int i = 0;i<bookCount;i++){
        if(book[i].getISBN() == ISBN){
            book[i].issueBook();
            flag = 1;
        }
    }
    if(!(flag)){
        std::cout<<"No such book with the above ISBN.\n\n";
    }
    pauseScreen();

}

void returnBook(){
    std::cout<<"\t\t=====Returning Book=====\n\n";
    std::string ISBN;
    std::cout<<"Enter ISBN : ";
    std::cin>>ISBN;
    int flag = 0;
    for(int i = 0;i<bookCount;i++){
        if(book[i].getISBN() == ISBN){
            book[i].returnBook();
            flag = 1;
        }
    }
    if(!(flag)){
        std::cout<<"No such book with the above ISBN.\n\n";
    }
    pauseScreen();

}

int  main(){
    int choice = 0;
    do{
        std::cout<<"\t\t=====LIBRARY MANAGEMENT SYSTEM=====\n\n";
        std::cout<<"1.Add book.\n";
        std::cout<<"2.See all book.\n";
        std::cout<<"3.Issue book.\n";
        std::cout<<"4.Return book.\n";
        std::cout<<"5.Exit.\n";
        std::cout<<"----------------\n\n";
        std::cout<<"Enter your choice(1-5) : ";
        while(!(std::cin>>choice) || choice<1 ||  choice>5){
            std::cout<<"Invalid choice.Enter again : ";
            std::cin.clear();
            fflush(stdin);
        }
        
        switch(choice){
            case 1:
                clrscr();
                enterDetails();
                break;
            case 2:
                clrscr();
                seeBook();
                break;
            case 3:
                clrscr();
                issueBook();
                break;
            case 4:
                clrscr();
                returnBook();
                break;
            case 5:
                clrscr();
                std::cout<<"Thank you visit again.\n";
        }
    }while(choice!=5);
    return 0;
}