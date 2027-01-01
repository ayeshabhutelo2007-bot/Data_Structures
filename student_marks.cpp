#include<iostream>
using namespace std;
int main()
{
int marks[5];
cout<<"Enter 5 Students marks"<<endl; 
for(int i=0;i<5;i++)
{
cin>>marks[i];
}
cout<<"Students marks:"<<endl;
for(int i=0;i<5;i++)
{
cout<<marks[i]<<endl;
}
return 0;
}

/*  output:
Enter 5 Students marks
20 50 46 75 98  
Students marks:
20
50
46
75
98
*/

#include<iostream>
using namespace std;
int main()
{
int marks[5];
cout<<"Enter 5 Students marks"<<endl; 
for(int i=0;i<5;i++)
{
cin>>marks[i];
cout<<"Student "<<i+1<<" marks ="<<marks[i]<<endl;
}
return 0;
}

/*  output:
Enter 5 Students marks
50 84 95 76 15
Student 1 marks =50
Student 2 marks =84
Student 3 marks =95
Student 4 marks =76
Student 5 marks =15

*/
