#include<bits/stdc++.h>
using namespace std;

void Printname(int i, int n)
{
  if(i>n)
  return;

  else 
  cout<<"shashank"<<endl;
  Printname(i+1,n);
}

int main()
{
    int n;
    cout<<"enter the times you want to print the name"<<endl;
    cin>> n ; 

  Printname(1,n);
    
    return 0;
}