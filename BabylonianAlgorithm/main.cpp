#include <iostream>

using namespace std;

int main()
{
    int number;
    cout<<"Give us any number ";
    cin>>number;

    while(number > 0)
    {

    double guess  = number / 2;
    double r = number/ guess;
    guess = (guess + r) / 2;

    cout<<"r = "<<r<<"\n";
    }
    return 0;
}
