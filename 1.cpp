#include<iostream>
using namespace std;

class cars{
public:
    string name;
    string model;
    int price;
    static int total_cars;

    cars(){
        total_cars++;
    }

    static void total(){
        cout<<"total cars: "<<total_cars<<endl;
    }

    void display(){
        cout<<"car name: "<<name
            <<"\ncar model: "<<model
            <<"\nprice: "<<price<<endl;
    }
};

int cars::total_cars = 0;

int main(){
    cars c1, c2, c3;

    cout<<"Enter details of car1:\n";
    cout<<"Enter name: ";
    cin>>c1.name;
    cout<<"Enter model: ";
    cin>>c1.model;
    cout<<"Enter price: ";
    cin>>c1.price;

    cout<<"\nEnter details of car2:\n";
    cout<<"Enter name: ";
    cin>>c2.name;
    cout<<"Enter model: ";
    cin>>c2.model;
    cout<<"Enter price: ";
    cin>>c2.price;

    cout<<"\nEnter details of car3:\n";
    cout<<"Enter name: ";
    cin>>c3.name;
    cout<<"Enter model: ";
    cin>>c3.model;
    cout<<"Enter price: ";
    cin>>c3.price;

    cout<<"\nCar Details:\n";
    c1.display();
    c2.display();
    c3.display();

    cars::total();  

    return 0;
}
