/*Write a C++ program to define a class staff with data members name, 
designation, and experience (in years). Accept data for five objects from the user.
 Display the name of staff members who are "manager".*/

 #include<iostream>
 #include<string.h>
 using namespace std;

 class staff{
    public:
    char name[20];
    char designation[20];
    int experience;
    void accept(){
        cout<<"--Enter Employee Details--";
        cout<<"Name : ";
        cin>>name;
        cout<<"Designation : ";
        cin>>designation;
        cout<<"Expreance : ";
        cin>>experience;
    }
 };
int main(){
    int i;
    staff s[5];
    for(i=0;i<5;i++){
        s[i].accept();
    }
    cout<<"\nManagers : \n";
    for(i=0;i<5;i++){
        if (strcmp(s[i].designation, "manager")==0){
            cout<<s[i].name<<endl;
        
        }
    }
    return 0;
}
