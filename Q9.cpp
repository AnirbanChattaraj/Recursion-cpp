//Check Palindrome
 #include<iostream>
using namespace std;

int rev(int x, int r){
    if (x == 0)
        return r;

    return rev(x/10, r*10 + x%10);
}

bool isPalindrome(int n){
    return n == rev(n, 0);
}

int main(){
    int n;
    cout << "Enter number: ";
    cin >> n;

    if(isPalindrome(n))
        cout << "Palindrome";
    else
        cout << "Not Palindrome";
}