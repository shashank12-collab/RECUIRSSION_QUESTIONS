// #include<bits/stdc++.h>
// using namespace std;

// void Printname(int i, int sum)
// {
//   if(i<1){
//   cout<<sum;
//   return;
//   }
//   Printname(i-1,sum+i);
// }

// int main()
// {
//     int n;
//     cout<<"enter the times you want to print the name"<<endl;
//     cin>> n ; 

//   Printname(n,0);
    
//     return 0;
// }


#include<bits/stdc++.h>
using namespace std;

int Printname(int i)
{
  if(i==0)
   return 0;

return i + Printname(i-1);
}

int main()
{
    int n;
    cout<<"enter the times you want to print the name"<<endl;
    cin>> n ; 

  int total = Printname(n);
  cout<<"the sum is "<<total;
    
    return 0;
}