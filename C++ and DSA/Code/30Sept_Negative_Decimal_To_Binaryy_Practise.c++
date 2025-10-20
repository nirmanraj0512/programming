#include<iostream>
#include<math.h>
#include<stdlib.h>
using namespace std;
int main(){
    int n,i=0;
    float ans=0;
    cout<<"Enter a Number"<<endl;
    cin>>n;
    while(n != 0){
        int digit= n & 1;
        ans=(digit * pow(10,i)) + ans;

        n=n>>1;
        i++;
    }
    cout<<"Answer is " <<ans<<endl;

    ///Failed Approach //////////////

    // for(int z=0;z<ans.size;z++){
    //     if(z=0){
    //         ans=swap(0,1);
    //     }
    //     else{
    //         ans=swap(1,0);
    //     }
    // }
    
    // cout<<"1s Compliment is"<<ans<<endl;

    
}