//Sqaure Root by Bianry Search
int binarySearch(int n){
    int s=0;
    int e=n;
    long long int ans=-1;
    long long int mid=s+(e+s)/2;
    while(s<=e){
        long long int square=mid*mid;
        
        if(square==n){
            return mid;
        }
        if(square<n){
            ans=mid;
            s=mid+1;
        }
        else{
            e=mid-1;
        }
        mid=s+(e-s)/2;
    }
    return ans;
}

double morePrecision(int n,int precison,int tempSol){
    double factor=1;
    double ans=tempSol;

    for(int i=0;i<precison;i++){
        factor=factor/10;
        for(double j=ans;j*j<n;j=j+factor){
            ans=j;
        }
    }
    return ans;
}
#include<iostream>
using namespace std;
int main(){
    cout<<"Enter A number you want to know Square root"<<endl;
    int n;
    cin>>n;
    long long int tempSol=binarySearch(n);
    cout<<"Square root of the number "<<n<<" is "<<morePrecision(n,3,tempSol)<<endl;
}