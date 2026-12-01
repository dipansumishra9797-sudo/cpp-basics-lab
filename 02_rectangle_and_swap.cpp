#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int a,b;
    cin>>a>>b;

    int area=a*b;
    int perimeter=2*(a+b);
    double diagonal=sqrt((a*a)+(b*b));
    cout<<"Area: "<<area<<" | Perimeter: "<<perimeter<<endl;
    cout<<"Diagonal: "<<diagonal<<endl;

    int c=a;
    a=b;
    b=c;
    cout<<"After Swap: a = "<<a<<", b = "<<b;
    return 0;
}