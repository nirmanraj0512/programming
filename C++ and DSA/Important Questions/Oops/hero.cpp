#include<iostream>
using namespace std;

class Hero{
    public:
    char name[100];
    int health;
    private:
    char level;
    public:
    int getHealth(){
        return health;
    }
    char getLevel(){
        return level;
    }
    void setHealth(int h,char pswd){
        if(pswd=='A'){
        health=h;
        }
        else{
            cout<<"Password Is Incorrect."<<endl;
            health=0;
        }
    }
    void setLevel(char ch){
        level=ch;
    }
};


int main(){
    Hero Ramesh;
    Ramesh.setLevel('B');
    Ramesh.setHealth(44,'A');
    cout<<"Rmaesh Level is :"<<Ramesh.getLevel()<<endl;
    
    // Ramesh.level='A';
    cout<<"Health : "<<Ramesh.health<<endl;
    // cout<<"Level is : "<<Ramesh.level<<endl;
    return 0;

}