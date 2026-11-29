#include<iostream>
using namespace std;
int main(){
    float price, shippingCost, gasCost;
    cout<<"Enter Price : ";
    cin>>price;
    cout<<"Enter shipping & handling cost : ";
    cin>>shippingCost;
    cout<<"Enter Gas cost per mile : ";
    cin>>gasCost;

    float travelCost = price + (gasCost*60);
    float onlineCost=price + shippingCost;

    if(travelCost>onlineCost){

        cout<<"Online shopping is best option and saves money"<<endl;
        cout<<"Travelling Cost : "<<travelCost;
    }
    else if(travelCost<onlineCost){
        cout<<"Travelling option is best and saves money"<<endl;
        cout<<travelCost;

    }
    else{
        cout<<"Both options are best "<<endl;

        cout<<"Online Shopping Cost : "<<onlineCost;
    }

    return 0;
}