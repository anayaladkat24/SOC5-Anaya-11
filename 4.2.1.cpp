#include<iostream>
using namespace std;
   class InPeople
   {
     public:
   virtual  void walk()
     {
      cout<<"The person is walking"<<endl;
     }
   };
 
   class Student:public InPeople
  {
    public:
    void walk()
   {
    cout<<"The student is walking"<<endl;
   }
  };

   int main()
   {
    InPeople pl;
    pl.walk();
   Student s;
    s.walk();
     return 0;
   }
