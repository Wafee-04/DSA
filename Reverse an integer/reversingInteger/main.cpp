#include <iostream>
#include <limits.h>

using namespace std;

bool isPowerOfTwo(int num){
    if(num<=0) return false;

    while(num%2==0){

       num/=2;
    }
    return num==1;
}

/*bool isPowerOfTwo(int num) {
    if (num <= 0) return false;
    return (num & (num - 1)) == 0;
}*/

int reverseInt(int num){
    int digit, reversed=0;
    while(num!=0){
        digit=num%10;
        num/=10;
        reversed= reversed*10+digit;
    }
    return reversed;
}
int main()
{
    int
    //cout<<reverseInt(1234534)<<endl;
        /*int n = 16;

    if (isPowerOfTwo(n)) {
        cout << n << " is a power of 2" << endl;
    } else {
        cout << n << " is NOT a power of 2" << endl;
    }
    */
    return 0;

}
