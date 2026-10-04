#include<iostream>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0 || (x % 10 == 0 && x != 0)) return false;

        int rev = 0;
        while (x > rev) {
            rev = rev * 10 + x % 10;
            x /= 10;
        }
        return x == rev || x == rev / 10;
    }
};

int main(){
    int n;
    cout << "Enter the number: ";
    cin >> n;

    Solution sol;
    if(sol.isPalindrome(n)){
        cout << "Is palindrome" << endl;
    } else {
        cout << "Not palindrome" << endl;
    }

    return 0;
}