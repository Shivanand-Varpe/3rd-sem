/*Write a C++ program to demonstrate constructor overloading using a class Rectangle (with data members length and breadth) containing:
    A default constructor (sets both to 0)
    A one-argument parameterized constructor (sets both to the same value, like a square)
    A two-argument parameterized constructor (sets length and breadth separately)
    A copy constructor
Create objects to invoke each constructor and display their area.*/
#include<iostream>
using namespace std;
class Rectangle{
    int length, breadth;
public:
Rectangle(){
    length=0;
    breadth=0;
}
Rectangle(int val1){
    length=val1;
    breadth=val1;
}
Rectangle(int val2, int val3){
    length=val2;
    breadth=val3;
}
Rectangle(Rectangle &r){
    length=r.length;
    breadth=r.breadth;
}
void accept(){
    cout<<"\nlenght :";
    cin>>length;
    cout<<"Breadth : ";
    cin>>breadth;
}

void display(){
    cout<<"\nLenght : "<<length;
    cout<<"\nBreadth : "<<breadth<<endl;
}
};

int main(){
    int val1,val2,val3;
    cout<<"\n--Default Constructor--";
    Rectangle r1;
    r1.display();
    cout<<"\n--one argumented parameterized constructor--";
    cout<<"\nEnter a value : ";
    cin>>val1;
    Rectangle r2(val1);
    r2.display();
    cout<<"\n--two-argument parameterized constructor--";
    cout<<"\nEnter-\nlenght :";
    cin>>val2;
    cout<<"Breadth : ";
    cin>>val3;
    Rectangle r3( val2 , val3 );
    r3.display();
    cout<<"\n-- A copy constructor --\n";
    Rectangle r4(r3);
    r4.display();
    return 0;
}