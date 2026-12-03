 
#include<iostream>
using namespace std;
class Calculator
{
private:
int num;
public:
int add(int a, int b)
{
return a+b;
}
int add(int a, int b, int c)
{
return a+b+c;
}
};

int main()
{
Calculator c;
cout<<"Addition of a and b is:"<<c.add(3,8)<<endl;
cout<<"Addition of a, b and c is:"<<c.add(2,5,6)<<endl;
return 0;
}
