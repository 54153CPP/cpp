#include<iostream>
using namespace std;
int a;
int b;
int f_F;
int add()  
{
    cout << a << "+" << b << "="  << a+b << endl;
    return 0;
}
int MIN()  
{
    cout << a << "-" << b << "="  << a-b <<endl;
    return 0;
}
int AN()  
{
    cout << a << "*" << b << "="  << a*b<<endl; 
    return 0;
}
int FUK()  
{
    cout << a << "/" << b << "="  << a/b<<endl;
    return 0;
}
int FUF()
{
    cout << a << "%" << b << "="  << a%b<<endl;
    return 0;
}
int IF()
{
    cout << "mode"<<endl;
    cin >> f_F;
    return 0;
}
int main()
{
    cin >> a;
    cin >> b;
    IF();
    cout<< "result:"<<endl;
    if (f_F=1)
    {
        add();
    }
    if (f_F=2)
    {
        MIN();   
    }
    if (f_F=3)
    {
        AN();
    }
    if (f_F=4)
    {
        FUK();
    }
    if (f_F=5)
    {
        FUF();
    }
    return 0;
}