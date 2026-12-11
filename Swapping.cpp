 #include<iostream>
using namespace std;

template <class T>
class Pair
{
  public:
    T a, b;

    // Constructor: takes two numbers and stores them
    Pair()
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;   
    }

    T findMax()
    {
        return (a > b) ? a : b;
    }

    T findMin()
    {
        return (a < b) ? a : b;
    }

    void swapValues()
    {
        T temp = a;
        a = b;
        b = temp;
    }

    void display()
    {
        cout << "a = " << a << ", b = " << b << endl;
    }
};

int main()
{

    Pair<int> p1 ;  // T becomes int
    cout << "Max: " << p1.findMax() << endl;
    cout << "Min: " << p1.findMin() << endl;
    cout << "Before swap: ";
    p1.display();
    p1.swapValues();
    cout << "After swap:  ";
    p1.display();

    cout << endl;



    Pair<double> p2;   // T becomes double
    cout << "Max: " << p2.findMax() << endl;
    cout << "Min: " << p2.findMin() << endl;
    cout << "Before swap: ";
    p2.display();
    p2.swapValues();
    cout << "After swap:  ";
    p2.display();

    return 0;
}