/*Array of Objects with Filter (24225 — Q6c, 6M): Declare a class staff with data members
    name and department. Accept data for 10 staff members and display the names of staff 
    belonging to the "CM" department.*/

#include<iostream>
#include <string>
using namespace std;
class staff{
    string name,department;
    public:
    void accept(){
        cout<<"\nEnter Staff Name : ";
        cin>>name;
        cout<<"Department : ";
        cin>>department;
    }
    void display(){
        if (department == "CM") {
            cout<<name<<endl;
        }
    }
};
int main(){
    staff s[10];
    int i;
    for (i=0;i<10;i++){
        s[i].accept();
    }
    cout<<"\nStaff in CM department : \n";
    for (i=0;i<10;i++){
        s[i].display();
    }
    return 0;
}