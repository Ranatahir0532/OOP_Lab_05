#include<iostream>
using namespace std;
class bankaccount{
public:
static int interset_rate;
bankaccount(int i){
    interset_rate=i;
}
static void display(){
    cout<<"interest rate:"<<interset_rate<<endl;
}
};
int bankaccount::interset_rate=0;
int main(){
    bankaccount a1(67);
    bankaccount::display();

};