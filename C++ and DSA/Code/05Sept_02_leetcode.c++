//Compliment of base 10 integer.

int bitWise(int n){
    int m=n;
    int mask=0;
    //edge Case
    if(n==0){
        return 1;
    }
    while(m!=0){
        mask=(mask<<1)|1;
        m=m>>1;
    }
    int ans=(~n)&mask;
    return ans;
}
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter an Number"<<endl;
    cin>>n;
    cout<<"The Complimented number is "<<bitWise(n)<<endl;

}