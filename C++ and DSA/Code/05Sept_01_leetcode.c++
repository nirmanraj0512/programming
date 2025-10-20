#include<iostream>
using namespace std;

int reverse(int x){
    int ans=0;
    while(x!=0){
    int digit=x%10;
    if((ans>INT_MAX/10)||(ans<INT_MIN/10)){
        return 0;
    }
    ans=(ans*10)+digit;
    x=x/10;
    }
    return ans;
    }
int main(){

    ////////////////////LEET CODE QUESTION

    ///Problem 1

    //Given a signed 32 bit integer x,return x with its digit reversed.If reversing cause the vlaue ti go outside 32 bits integer range[-2^21,2^21 -1]then return 0;
    int x;
    cout<<"Enter a Number"<<endl;
    cin>>x;
    cout<<"The Reversed Digit is "<<reverse(x)<<endl;
    }
