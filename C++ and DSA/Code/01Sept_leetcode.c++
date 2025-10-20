#include<iostream>
using namespace std;
int main(){

    //Problem 1
    ///WAP a code inn which it print sum of digit of number and product of digit of number and print their substraction

    // int n;
    // int product=1;
    // int sum=0;
    // cout<<"Enter a Number"<<endl;
    // cin>>n;
    // while(n!=0){
    //     int rem=n%10;
    //     product=product*rem;
    //     sum=sum+rem;
    //     n=n/10;
    // }
    // cout<<"Sum of digit is "<<sum<<endl;
    // cout<<"Product of digit is "<<product<<endl;
    // int result=product-sum;
    // cout<<"Substraction of product of digit and sum of digit  is "<<result<<endl;


//Problem 2
//WAP a code to print how many 1bit in any number.
//Ex:1001-1bit=2

int n;
cout<<"Enter a number"<<endl;
cin>>n;
int count=0;
while(n!=0){
    // checking last bit
    if(n&1){
        count++;
    }
    n=n>>1;
    }
    return count;
    cout<<count<<endl;
}
