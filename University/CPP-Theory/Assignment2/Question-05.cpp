
#include<iostream>
using namespace std;
int main(){
	int num;

	do{

    cout<<"Enter Your Number : ";
	cin>>num;
    if(num<10000){
        cout<<"Number must be 5 digits long. "<<endl;
    }
    }while(num<10000 );
	
	int digit ;
	int sum =0;
    while(num > 0){
        digit=num %10;
        sum=sum + digit;
        num=num / 10;
    }

	
	if(sum%3==0){
		cout<<"Sum of number is divisible is by 3";
	}
	else{
		cout<<"Sum of number is not divisible by 3";
	}
	
	return 0;
}