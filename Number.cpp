// #include<bits/stdc++.h>
// using namespace std;

// void Printname(int i, int n)
// {
//   if(i>n)
//   return;

//   else 
//   cout<<i<<endl;
//   Printname(i+1,n);
// }

// int main()
// {
//     int n;
//     cout<<"enter the times you want to print the name"<<endl;
//     cin>> n ; 

//   Printname(1,n);
    
//     return 0;
// }


//backstage method 
#include<bits/stdc++.h>
using namespace std;

void Printname(int i, int n)
{
  if(i<1)
  return;

  else  
  Printname(i-1,n);
  cout<<i<<endl;
}

int main()
{
    int n;
    cout<<"enter the times you want to print the name"<<endl;
    cin>> n ; 

  Printname(n,n);
    
    return 0;
}