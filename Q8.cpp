//Power Function
#include<iostream>
using namespace std;
int Power(int a,int b){
    if (b==0)
    {
        return 1;
    }
   return a* Power(a,b-1);
}
int main(){
    int a,b;
    cout<<"Enter your base:";
    cin>>a;
    cout<<"Enter your exponent:";
    cin>>b;
    cout<<Power(a,b);
}