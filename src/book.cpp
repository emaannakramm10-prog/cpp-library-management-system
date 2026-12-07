#include <iostream>

using namespace std;
class book{
    private:
    string name;
    int id;
    string author;
    public:


    void display(){
        cout<<"---------------------------------------------------------\n";
        cout<<"\tWelcome to Library Management System. \n";
        cout<<"\t      Designed by Emaan Akram \n";
        cout<<"---------------------------------------------------------\n\n\n" ; 
        cout<<"\t        --------------\n";           
        cout<<"\t        -----MENU-----\n";
        cout<<"\t        --------------\n\n";           


        cout<<"1.Add book\n";
        cout<<"2.Display all books\n";
        cout<<"3.Delete book\n";
        cout<<"4.Search book\n";
        cout<<"5.EXIT\n";

    }

};
int main (){
    book b1;
    b1.display();}