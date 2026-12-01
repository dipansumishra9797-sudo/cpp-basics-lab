#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    long long sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }

    int digit=0;
    int digitSum=0;
    int t=n;
    while(t>0){
        digitSum=digitSum+t%10;
        digit++;
        t/=10;
    }
    cout<<"Sum 1.."<<n<<": "<<sum<<" | Digits: "<<digit<<" | Digit Sum: "<<digitSum;
    return 0;
}