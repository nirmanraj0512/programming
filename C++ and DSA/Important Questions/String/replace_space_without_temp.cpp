////////////////////////////////////CHATGPT/////////////////////////////////////////////////////////////////////////
#include<string>
#include<iostream>
using namespace std;
string replaceSpaces(string &str){
    //Without using temp variable 
    for(int i=0; i<str.length(); i++) {
        if(str[i] == ' '){
            str[i]='@';
        }
        else
        {
            str;
        }
    }
    for(int i=0; i<str.length(); i++) {
    if(str[i]=='@'){
        str.insert(i+1,"40");
    }
    }
    return str;
}
int main(){
    string str="My name Is Nirman Raj ";
    cout<<replaceSpaces(str)<<endl;
}