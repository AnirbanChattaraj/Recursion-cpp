//Reverse a Number
#include<iostream>
using namespace std;
int rev(int x,int r){
    if (x==0)
    {
        return r;
    }
   return rev(x/10,r*10+x%10);
}
int main(){
    int n;
    cout<<"Enter your number:";
    cin>>n;
    cout<<rev(n,0);
}