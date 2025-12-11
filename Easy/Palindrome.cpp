#include<iostream>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        
    }
};

int main(){
    int n, p=0, a;
    cout << "Enter the number: ";
    cin >> n;

    while(n!=0){
        a = (n % 10);
        p = (p * 10) + a;
        n = n / 10;
    }

    cout << p << endl;

    if(n == p){
        cout << "Is palindrome" << endl;
    } else {
        cout << "Not palindrome" << endl;
    }

    return 0;
}