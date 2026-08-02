#include <iostream>
#include <climits>

using namespace std;

bool isPalindrome(int x)
     {
        if(x<0){
            return false;
        }
        int palindrome=0;
        int newNum = x;
        int lastDigit;
        while(newNum != 0)
            {

            if(palindrome > INT_MAX/10)
            {
                return 0;
            }

            lastDigit = newNum%10;
            newNum = newNum/10;
            palindrome = (palindrome*10)+lastDigit;
        }

        if(palindrome == x)
        {
            return 1 ;
        }
        return 0;
    }
int main()
{
    cout<<isPalindrome(1121);

    return 0;
}
