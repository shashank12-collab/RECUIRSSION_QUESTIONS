#include<bits/stdc++.h>
using namespace std;

int fact(int n)
{
    if(n==1)
    return 1;

    return n * fact(n-1);
}

int main()
{
    int i;
    cout<<"Enter The Number You Want To Find Factoril: ";
    cin >> i;

    int factorial = fact(i);
    cout<<"The factorial of "<< i << " is: " << factorial ;
}
