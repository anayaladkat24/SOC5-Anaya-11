#include<iostream>
 using namespace std;
 class Person1
{
	public:
	string name;
	int age;
	Person1(string n, int a)

 {
	name=n;
	age=a;
 }

	void display()
 {
	cout<<"The name iof the person is:"<<name<<endl;
	cout<<"The age of the person is:"<<age<<endl;
 }
};

     int main()
{
	Person1 p1("Anaya",17);
	p1.display();
	return 0;
}
