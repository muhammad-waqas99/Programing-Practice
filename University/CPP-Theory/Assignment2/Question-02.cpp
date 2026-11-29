#include<iostream>
using namespace std;
int main(){
    float salary , annualSalary , annualSalaryTax , monthlyTax , monthlySalary ,taxPercentage;
    float annualTax;
    bool isTax=false;
    cout<<"Enter your Salary : ";
    cin>>salary;
   annualSalary = salary*12;
    if(annualSalary>600000 && annualSalary<=1000000){
      isTax=true;
      taxPercentage=0.1;
    }
    else if(annualSalary>1000000 && annualSalary<=1500000){
      isTax=true;
      taxPercentage=0.125;
    }
    else if(annualSalary>1500000){
      isTax=true;
      taxPercentage=0.15;
    }
  

    if(isTax){
      annualTax =annualSalary*taxPercentage;
      annualSalaryTax=annualSalary-annualTax;
      monthlyTax =annualTax/12;

      monthlySalary =salary-monthlyTax;
         cout<<"Annual Salary : "<<salary*12<<endl;
        cout<<"Annual Tax : "<<annualTax<<endl;
        cout<<"Annual Salary After Tax : "<<annualSalaryTax<<endl;
        cout<<"Monthly Tax : "<<monthlyTax<<endl;
        cout<<"Monthly Salary After Tax : "<<monthlySalary<<endl;

    }
    else{
        cout<<"No Tax Applicable : "<<endl;
        cout<<"Annual Salary : "<<salary*12;
    }

    return 0;
}