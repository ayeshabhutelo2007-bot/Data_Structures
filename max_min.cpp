#include<iostream>
using namespace std;
int main()
{
int a[5];
cout<<"Enter 5 Elements"<<endl; 
for(int i=0;i<5;i++)
{
cin>>a[i];
}
int max=a[0];
int min=a[0];
for(int i=1;i<5;i++)
{
if (a[i]>max)
{
max=a[i];
}
if (a[i]<min)
{
min=a[i];
}
}
cout<<"Maximun Element ="<<max<<endl;
cout<<"Minimum Element ="<<min<<endl;
return 0;
}

/* output :
Enter 5 Elements
2 64 86 4 35
Maximun Element =86
Minimum Element =2

*/
