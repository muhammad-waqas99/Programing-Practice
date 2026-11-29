
#include<iostream>
using namespace std;

int main(){
    int sheets;

    cout<<"Enter required sheets: ";
    cin>>sheets;

    float cost1=sheets * 0.10;

    int pack100=sheets / 100;
    int rem100=sheets % 100;
    float cost2 =(pack100 * 5.50) + (rem100 * 0.10);

    int pack500 =sheets / 500;
    int rem500= sheets % 500;
    int pack100_2=rem500 / 100;
    int remSheets=rem500 % 100;

    float cost3 = (pack500 * 20) +
                  (pack100_2 * 5.50) +
                  (remSheets * 0.10);

    int pack1000=sheets / 1000;
    int rem1000=sheets % 1000;
    int pack500_2=rem1000 / 500;
    int rem1000_2=rem1000 % 500;
    int pack100_3=rem1000_2 / 100;
    int individual= rem1000_2 % 100;

    float cost4 = (pack1000 * 30) +
                  (pack500_2 * 20) +
                  (pack100_3 * 5.50) +
                  (individual * 0.10);

    float minCost=cost1;

    int best1000=0, best500=0;
    int best100=0, bestIndividual=sheets;

    if(cost2 < minCost){
        minCost=cost2;
        best100=pack100;
        bestIndividual = rem100;
    }

    if(cost3 < minCost){
        minCost=cost3;
        best500=pack500;
        best100=pack100_2;
        bestIndividual=remSheets;
    }

    if(cost4 < minCost){
        minCost=cost4;
        best1000=pack1000;
        best500=pack500_2;
        best100=pack100_3;
        bestIndividual=individual;
    }

    cout<<"\nCheapest Combination:"<<endl;
    cout<<"1000 Sheets Packs: "<<best1000<<endl;
    cout<<"500 Sheets Packs: "<<best500<<endl;
    cout<<"100 Sheets Packs: "<<best100<<endl;
    cout<<"Individual Sheets: "<<bestIndividual<<endl;
    cout<<"Total Cost: $"<<minCost;

    return 0;
}
