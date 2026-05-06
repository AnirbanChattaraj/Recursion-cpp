//Print Numbers (1 to N)
#include<iostream>
using namespace std;
void print(int x){
    if (x==1)
    {
       cout<< 1<<endl;
       return ;
    }
    print(x-1);
    cout<<x<<endl;
}
int main(){
    int n;
    cout<<"Enter your number:";
    cin>>n;
    print(n);
}