#include<iostream>
using namespace std;
   class Calculator
  {
     private:
     int num;
     public:
    float add(float x, float y)
    {
      return x+y;
    }

    float add( float x, float y, float z)
    {
     return x+y+z;
    }
  };

   int main()
   {
     Calculator Cal;
    cout<<"The addition of first set of number is"<< Cal.add(3,7)<<endl;
    cout<<"The addition of second set of numbers is"<<Cal.add(4,3,8);

   }
