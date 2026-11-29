#include <iostream>
using namespace std;

int main()
{
    int x, n;
    double sum=1, fact=1,power=1;

    cout<<"Enter value of x: ";
    cin>>x;
    cout<<"Enter value of n: ";
    cin>>n;

    for (int i=1;i<=n;i++)
    {
        power=power*x;
        fact=fact*i;
        sum=sum+power/fact;
    }

    cout<<"Sum of series = "<<sum;

    return 0;
}