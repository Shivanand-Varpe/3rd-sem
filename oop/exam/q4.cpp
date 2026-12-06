/*Write a C++ program to declare a class book 
containing data members title, author_name, 
publication, and price. Accept and display 
this information for one object using a pointer to that object.*/
#include <iostream>
using namespace std;
class book{
    char title[20] , auther_name[20] , publication[20];
    int price;
    public:
    void accept(){
        cout<<"\n-- Enter the details --\nBook Title : ";
        cin>>title;
        cout<<"Auther Name : ";
        cin>>auther_name;
        cout<<"Publication : ";
        cin>>publication;
        cout<<"Price : ";
        cin>>price;
    }
    void display(){
        cout<<"\n-- Book Details --\nTitle : "<<title;
        cout<<"\nAuther Name : "<<auther_name;
        cout<<"\nPublication : "<<publication;
        cout<<"\nPrice : "<<price;
    }
};

int main(){
    book b,*pb;
    pb=&b;

    pb->accept();
    pb->display();
    return 0;
}