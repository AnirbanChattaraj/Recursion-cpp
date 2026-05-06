//Print N to 1
#include<iostream>
using namespace std;
void print(int x){
    if (x==1)
    {
        cout<<1<<endl;
        return;
    }
   cout<<x<<endl;
   print(x-1);
}
int main(){
    int n;
    cout<<"Enter your number:";
    cin>>n;
    print(n);
}