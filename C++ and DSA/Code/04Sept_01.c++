#include<iostream>
using namespace std;
int main(){
    int a,b,n;
    cout<<"Enter The First Number"<<endl;
    cin>>a;
    cout<<"Enter The Second Number"<<endl;
    cin>>b;
    
    do{
    cout<<"Enter the corresponding number given to operation.\n"<<endl;
    cout<<"Enter 1 : For Addition"<<endl;
    cout<<"Enter 2 : For Subsctraction"<<endl;
    cout<<"Enter 3 : For Multiplication"<<endl;
    cout<<"Enter 4 : For Division"<<endl;
    cout<<"Enter 0 : To EXIT"<<endl;
    cin>>n;

    switch(n){
        case 1:{
            int sum=a+b;
            cout<<"The Addition is "<<sum<<endl;
            break;
        }
         case 2:{
            int sub=a-b;
            cout<<"The Substarction is "<<sub<<endl;
            break;
        }
         case 3:{
            int mul=a*b;
            cout<<"The Multiplication is "<<mul<<endl;
            break;
        }
         case 4:{
            if(a>b){
                int div=a/b;
                cout<<"a>b"<<endl;
                cout<<"The Division is "<<div<<endl;
            }
            else{
                int div=b/a;
                cout<<"b>a"<<endl;
                cout<<"The Division is "<<div<<endl;
            }
            break;
        }
        default:{
            cout<<"Wrong Input"<<endl;
        }
       
    }
    
    }
        while(n!=0);
    }
