#include<iostream>
using namespace std;
int main()
{
int a[5],search,found=0;
cout<<"Enter 5 Elements"<<endl; 
for(int i=0;i<5;i++)
{
cin>>a[i];
}
cout<<"Enter the search element:"<<endl;
cin>>search;
for(int i=0;i<5;i++)
{
if(a[i]==search)
{
found=1;
break;
}
}
if(found==1)
{
cout<<"Element found"<<endl;
}
else
{
cout<<"Element not found"<<endl;
}
return 0;
}

/* output 1:
Enter 5 Elements
1 2 3 4 5
Enter the search element:
5
Element found

output 2:
Enter 5 Elements
1 2 3 4 5
Enter the search element:
6
Element not found
*/
