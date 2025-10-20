// 05 MARCH 2024
//Using One Pointer Only.
#include<iostream>
using namespace std;

bool checkPallindrome(string str,int i,int n){
    if(i>n-i-1){
        return true;
    }
    if(str[i]!=str[n-i-1]){
        return false;
    }
    else{
        i++;
        return checkPallindrome(str,i,n);
    }
}
int main(){
    string s="lalaalal";
 
    if(checkPallindrome(s,0,8)==1){
        cout<<"It is a Pallindrome"<<endl;
    }
    else{
        cout<<"It is not a Pallindrome"<<endl;
    }
    
}