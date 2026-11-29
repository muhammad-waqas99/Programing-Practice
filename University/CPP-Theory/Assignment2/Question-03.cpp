
#include <iostream>
using namespace std;
int main(){
    int age;

    cout<<"Enter your age: ";
    cin>>age;

    if (age>55) {
        cout<<"Ticket Charge: $10.00";
    }
    else if (age>=21 && age<=54) {
        cout<<"Ticket Charge: $15.00";
    }
    else if (age>=13 && age<=20) {
        cout<<"Ticket Charge: $10.00";
    }
    else if (age>=3 && age<=12) {
        cout<<"Ticket Charge: $5.00";
    }
    else if (age>=0 && age<3) {
        cout<<"Ticket Charge: Free";
    }
    else {
        cout <<"Invalid Age";
    }

    return 0;
}
