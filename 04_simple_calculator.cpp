#include <iostream>
using namespace std;

int main() {
    double x,y;
    char oper;
    cin>>x>>y;
    cin>>oper;

    switch(oper){
        case '+': cout<<"Result: "<<x+y;
        break;
        case '-': cout<<"Result: "<<x-y;
        break;
        case '*': cout<<"Result: "<<x*y;
        break;
        case '/':
            if(y==0){
                cout<<"Error: Division by zero";
            } 
            else{
                cout<<"Result: "<<x/y;
            }
            break;
        default: cout<<"Error: Invalid operator";
        break;
    }
    return 0;
}