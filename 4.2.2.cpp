#include<iostream>
using namespace std;
   class People
   {
     public:
   virtual  void walk()
     {
      cout<<"The person is walking"<<endl;
     }
   };
 
   class Student:public People
  {
    public:
    void walk()
   {
    cout<<"The student is walking"<<endl;
   }
  };

   int main()
   {
    People *ptr;
    Student s;
    ptr=&s;
    ptr -> walk();
    return 0;
   }

