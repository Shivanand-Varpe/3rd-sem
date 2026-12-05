 /*+------------------+
   |  class: Student  |
   |  roll_no, name   |
   +------------------+
            |
            v
   +------------------+        +------------------+
   |   class: Test    |        |  class: Sports   |
   |  marks1, marks2  |        |      score       |
   +------------------+        +------------------+
            |                           |
            +------------+--------------+
                         |
                         v
                +------------------+
                |  class: Result   |
                |      total       |
                +------------------+

 Write a C++ program to implement the following 
 hierarchy using suitable member functions (accept data,
  calculate total = marks1 + marks2 + score, and 
  display all details for one object of Result):*/
  #include <iostream>                  
  using namespace std;
  class student{
    protected:
    int roll_no;
    char name[20];
    public:
    void accept_s(){
        cout<<"\nEnter Roll Number : ";
        cin>>roll_no;
        cout<<"Name : ";
        cin>>name;
    }
    void dis_s(){
        cout<<"\nRoll Number : "<<roll_no;
        cout<<"\nName : "<<name;
    }
  };
  class test : public student{
    protected:
    int marks1,marks2;
    public:
    void accept_m(){
        cout<<"\nEnter Marks 1 : ";
        cin>>marks1;
        cout<<"\nmarks 2 : ";
        cin>>marks2;
    }
    void dis_m(){
        cout<<"\nmarks 1 : "<<marks1;
        cout<<"\nmarks 2 : "<<marks2;
    }
  };
  class sport{
    protected:
    int score;
    public:
    void accept_sc(){
        cout<<"\nEnter sport score : ";
        cin>>score;
    }
    void dis_sc(){
        cout<<"\nSport score : "<<score;
    }
  };
  class result : public test, public sport{
    protected:
    int total;
    public:
    void accept_r(){
        accept_s();
        accept_m();
        accept_sc();
    }
    void calculate(){
        total=marks1+marks2+score;
        cout<<"\n--Result--";
        dis_s();
        dis_m();
        dis_sc();
        cout<<"\nTotal : "<<total<<endl;
    }
  };

  int main(){
    result r;
    r.accept_r();
    r.calculate();
    return 0;
  }