/*Array of Objects (24225 — Q2b, 4M): Declare a class mobile having data members
    price and model_number. Accept and display data for 10 objects.*/

#include <iostream>
#include <string>
using namespace std;

class mobile{
    float price;
    string model_number;
    public:
    void Accept(){
        cout<<"\nModel Number : ";
        cin>>model_number;
        cout<<"Price : ";
        cin>>price;
    }
    void display(){
        cout<<"\nModel Number : "<<model_number;
        cout<<"\nPrice : "<<price<<endl;
    }
};

int main(){
    mobile m[10];
    int i=10;
    cout<<"\nEnter Data \n";
    for (i=0; i<10; i++) {
        m[i].Accept();
    }
    cout<<"\nInfo of mobiles \n";
    for (i=0; i<10; i++) {
        m[i].display();
    }
    return 0;
}