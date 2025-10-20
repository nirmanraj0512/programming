#include<iostream>
using namespace std;
int main(){

    //////
    //***
    //***
    //***

    // int n;
    // cout<<"Enter the number of Row you want to Print"<<endl;
    // cin>>n;
    // int i=1;
    // while(i<=n){

    //     int j=1;
    //     while(j<=n){
    //         cout<<"*";
    //         j=j+1;
    //     }
    //     cout<<endl;
    //     i=i+1;
    // }

//////////////Pattern 2////

///111
///222
///333

// int n;
//     cout<<"Enter the number of Row you want to Print"<<endl;
//     cin>>n;
//     int i=1;
//     while(i<=n){
//         int j=1;
//         while(j<=n){
//         cout<<i;
//         j=j+1;
//         }

//     cout<<endl;
//     i=i+1;
//     }

//////////////////////Pattern 3

//321
//321
//321

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     while(j<=n){
//         cout<<n-j+1;
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
// }

/////////////////Pattern 4

//123
//456
//789

// int n,count=1;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     while(j<=n){
//         cout<<count<<" ";
//         count=count+1;
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
    
// }


////////////////Pattern 5

//*
//**
//***
//****

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     while(j<=i){
//         cout<<i;
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
    
// }
// }

/////////////Pattern 6

//1
//2 3
//4 5 6
//7 8 9 10

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// int count=1;
// while(i<=n){
//     int j=1;
//     while(j<=i){
//         cout<<count<<" ";
//         count=count+1;
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
    
// }
// }

///////////////////Pattern 7

//1
//2 3
//3 4 5
//4 5 6 7

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     int count=i;
//     while(j<=i){
//         cout<<i+j-1<<" ";
//         // Method2
//         // cout<<count<<" ";
//         // count=count+1;
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
    
// }
// }

////////////////Pattern 8

//1
//2 1
//3 2 1
//4 3 2 1

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     while(j<=i){
//         cout<<i-j+1<<" ";
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
    
// }
// }

/////////////////Pattern 9

//A A A
//B B B
//C C C

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     char ch='A';
//     while(j<=n){
//         ch='A'+i-1;
//         cout<<ch<<" ";
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
    
// }
// }

/////////////////Pattern 10

//A B C
//A B C
//A B C

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     char ch='A';
//     while(j<=n){
//         ch='A'+j-1;
//         cout<<ch<<" ";
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
    
// }
// }

///////////////Pattern 11

//A B C
//D E F
//G H I

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// char cha='A';
// int i=1;
// while(i<=n){
//     int j=1;
//     while(j<=n){
//         cout<<cha<<" ";
//         cha++;
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1;
    
    
// }   }

 ////////////////////////////////Pattern 12

 //A B C
 //B C D
 //C D E

//  int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     while(j<=n){
//         char cha='A'+i+j-2;
//         cout<<cha<<" ";
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1; 
// }
// }

///////////////////////////Pattern 13

//A
//B B
//C C C

//  int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// char cha='A';
// while(i<=n){
//     int j=1;
//     while(j<=i){ 
//         cout<<cha<<" ";
//         j=j+1;
//     }
//     cout<<endl;
//     cha++;
//     i=i+1; 
// }
// }

//////////////Pattern 14

//A
//B C
//D E F
//G H I F

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// char cha='A';
// while(i<=n){
//     int j=1;
//     while(j<=i){ 
//         cout<<cha<<" ";
//         cha++;
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1; 
// }
// }

///////////////Pattern 15
//A
//B C
//C D E
//D E F G

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// char cha='A';
// while(i<=n){
//     int j=1;
//     while(j<=i){
//         char ch=cha+i+j-2;
//         cout<<ch<<" ";
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1; 
// }
// }

///////////////////////Pattern 16
//D
//C D
//B C D
//A B C D

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// char cha='D';
// while(i<=n){
//     int j=1;
//     while(j<=i){
//         char ch=cha+j-i;
//         cout<<ch<<" ";
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1; 
// }
// }
 
//Sir Soln for Pattern 16

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int j=1;
//     char cha='A'+n-i;
//     while(j<=i){
//         cout<<cha<<" ";
//         cha=cha+1;
//         j=j+1;
//     }
//     cout<<endl;
//     i=i+1; 
// }
// }

//////////////////Pattern 18
//      *
//    * *
//  * * *
//* * * *    

// int n;
// cout<<"Enter the number of Row you want to Print"<<endl;
// cin>>n;
// int i=1;
// while(i<=n){
//     int space=n-i;
//     while(space){
//         cout<<" ";
//         space=space-1;
//     }
//     int j=1;
//     while(j<=i){
//         cout<<"*";
//         j++;
//     }
//     cout<<endl;
//     i++;
// }
// }

///////////////////////// Pattern 19
//      1
//    1 2 1
//  1 2 3 2 1 
//1 2 3 4 3 2 1

////BAWAL QUESTION  /////////////////////
int n;
cout<<"Enter the number of Row you want to Print"<<endl;
cin>>n;
int row=1;
while(row<=n){
    /////////Print space
   int space=n-row;
   while(space){
    cout<<" ";
    space=space-1;
   }
   //////print 1st Triangle
   int j=1;
   while(j<=row){
    cout<<j;
    j=j+1;
   }
   ///////Print 2nd Triangle
   int start=row-1;
   while(start){
    cout<<start;
    start=start-1;

   }
   cout<<endl;
   row=row+1;

    }
}




