//Sum of Digits
#include<iostream>
using namespace std;
int sum(int x){
    if (x==0)
    {
        return 0;
    }
   return x%10+sum(x/10);
}
int main(){
    int n;
    cout<<"Enter your number:";
    cin>>n;
    cout<<sum(n);
}