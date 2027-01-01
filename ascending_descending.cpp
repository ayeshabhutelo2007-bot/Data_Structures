#include<iostream>
using namespace std;
int main()
{
int a[5],temp;
cout<<"Enter 5 Elements"<<endl; 
for(int i=0;i<5;i++)
{
cin>>a[i];
}
for(int i=0;i<5;i++)
{
for (int j=i+1;j<5;j++)
{
if(a[i] > a[j])
{
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
cout<<"Ascending order =";
for(int i=0;i<5;i++)
{
cout<<a[i]<<" ";
}
for(int i=0;i<5;i++)
{
for (int j=i+1;j<5;j++)
{
if(a[i] < a[j])
{
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
cout<<"Descending order =";
for(int i=0;i<5;i++)
{
cout<<a[i]<<" ";
}
return 0;
}

/*output:
Enter 5 Elements
14 51 23 1 62
Ascending order =1 14 23 51 62 Descending order =62 51 23 14 1
*/




#include<iostream>
using namespace std;
int main()
{
int a[5],temp;
cout<<"Enter 5 Elements"<<endl; 
for(int i=0;i<5;i++)
{
cin>>a[i];
}
for(int i=0;i<5;i++)
{
for (int j=i+1;j<5;j++)
{
if(a[i] > a[j])
{
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
cout<<"Ascending order =";
for(int i=0;i<5;i++)
{
cout<<a[i]<<" ";
}

cout<<"Descending order =";
for(int i=4;i>=0;i--)
{
cout<<a[i]<<" ";
}
return 0;
}

/* output:
Enter 5 Elements
1 2 3 4 5
Ascending order =1 2 3 4 5 Descending order =5 4 3 2 1 
*/
