#include<iostream>
using namespace std;
int main()
{
int a[5],sum=0;
float average;
cout<<"Enter 5 Elements"<<endl; 
for(int i=0;i<5;i++)
{
cin>>a[i];
}
for(int i=0;i<5;i++)
{
sum=sum+a[i]; /* if sum=(float)sum+a[i]; statement is used it will show the average in point for e.g 26.4 */
}
average=sum/5;
cout<<"Sum ="<<sum<<endl;
cout<<"Average ="<<average<<endl;
return 0;
}

/* output:
Enter 5 Elements
25 12 32 62 1
Sum =132
Average =26
*/

