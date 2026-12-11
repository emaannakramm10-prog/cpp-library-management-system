#include <vector>
#include <iostream>
#include <fstream>
using namespace std;
class book{
    private:
    string name;
    string id;
    string author;
    bool status();//staus of availabily and if issued
    public:
    string get_name(){
        return name;
    }
    string get_author(){ 
        return author;
    }
    string get_id(){
        return id;
    }
    void display();
    void get_data();
    void display_data();
 
    book();
    book(string name,string author,string id);
};
void load_data(vector <book> &library){
    ifstream input("library.txt",ios::in);
    string name,id,author;
    if(input.is_open()){
        for(int i=0;i<library.size();i++){
    if(!getline(input,name,'|') )
    break;
    if(!getline(input,author,'|'))
    break;
    if(!getline(input,id))
    break;}}
    else
    cout<<"File not found. ";
    }
void load_issue_data();
book :: book(){}
book :: book(string name,string author ,string id){
    this->name = name;
    this->author = author;
    this-> id = id;
}
void  book :: display(){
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
        cout<<"5.Issue\n";
        cout<<"6.EXI\n";
    }
    void book :: get_data(){
        cout<<"Enter name of the book:\n";
        cin>>name;
        cout<<"Enter Author's name of the book:\n";
        cin>>author;
        cout<<"Enter new books' ID:\n";
        cin>>id;        
    }
    void book :: display_data(){
        cout<<"Name: "<<name<<"\nAuthor: "<<author<<"\n ID: "<<id;
        //status:available/issued
    }
    void issue_data(vector <book>&  library){
        //also duplicate revention
    }
int main (){
        vector <book> library;
        load_data(library);
        book user1;
        user1.display();
        int option;
        cout<<"Enter your option:\n";
        cin>>option;
        cin.ignore();

     do{
    
    if(option==1){
    cout<<"---------------------------------------------------------\n";
        cout<<"\tYOUR IN THE BOOK ADDING SSECTION\n";
    cout<<"---------------------------------------------------------\n";
    book newbook;
    newbook.get_data();
    newbook.display_data();
    library.push_back(newbook);
   
    }
    else if(option==2){
//
    }
    else if(option==3){

    }
    else if(option ==4){

    }    //
    else if(option==5){

    }
    else if(option ==6){
    cout<<"---------------------------------------------------------\n";

cout<<"\tEXITING............\n";
cout<<"\tThankyou for choosing us:>\n";

        cout<<"---------------------------------------------------------\n";

    }

}
          while (option!=6);
  }

   