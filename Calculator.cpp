#include<iostream>
 using namespace std;

 int main(){
    float a,b;
    char op;
    cout<<"Welcome! "<<endl;
    cout<<"Enter First Value"<<endl;
    cin>>a;
    cout<<"Enter Operator(+,-,*,/)"<<endl;
    cin>>op;
    cout<<"Enter Second Value"<<endl;
    cin>>b;
    switch (op)
    {
    case '+':
        cout<<"Result = "<<a+b<<endl;
        break;
    case '-':
        cout<<"Result = "<<a-b<<endl;
        break;
    case '*':
        cout<<"Result = "<<a*b<<endl;
        break;
    case '/':
        cout<<"Result = "<<a/b<<endl;
        break;
    
    default:
        break;
    }
 }