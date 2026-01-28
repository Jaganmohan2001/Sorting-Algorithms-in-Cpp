Bubble Sort
#include<iostream.h>
#include<conio.h>
void main()
{
 clrscr();
 int a[10],i,j,n,temp;
 cout<<"Enter the size of the array:\n";
 cin>>n;
 cout<<"\nEnter the Elements:\n";
 for(i=0;i<n;i++)
 cin>>a[i];
 for(i=0;i<n;i++)
 {
   for(j=0;j<(n-i-1);j++)
   {
    if(a[j]>a[j+1])
    {
      temp=a[j];
      a[j]=a[j+1];
      a[j+1]=temp;
    }
   }
}
 cout<<"\nThe elements are:\n";
 for(i=0;i<n;i++)
 cout<<a[i]<<" ";
 getch();
}
Selection Sort
#include<iostream.h>
#include<conio.h>
void main()
{
  clrscr();
  int a[10],i,j,n,temp;
  cout<<"Enter the size of array:";
  cin>>n;
  cout<<"\nEnter the elements into array:\n";
  for(i=0;i<n;i++)
  cin>>a[i];
  for(i=0;i<n;i++)
  {
   for(j=i+1;j<n;j++)
   {
    if(a[j]<a[i])
    {
     temp=a[j];
     a[j]=a[i];
     a[i]=temp;
     }
   }
  }
  cout<<"\nElements of array are:\n";
  for(i=0;i<n;i++)
  cout<<a[i]<<" ";
  int m,b[10];
  cout<<"\nEnter the size of array:";
  cin>>m;
  cout<<"\nEnter the elements into array:\n";
  for(i=0;i<m;i++)
  cin>>b[i];
  for(i=0;i<m;i++)
  {
   for(j=0;j<(m-i-1);j++)
   {
     if(b[j]>b[j+1])
     {
      temp=b[j];
      b[j]=b[j+1];
      b[j+1]=temp;
     }
    }
   }
   cout<<"\nElements of the array are:\n";
   for(i=0;i<m;i++)
   cout<<b[i]<<" ";
   getch();
}
Insertion Sort
#include<iostream.h>
#include<conio.h>
void main()
{
 clrscr();
 int a[10],i,j,n,key;
 cout<<"Enter the size of the array:\n";
 cin>>n;
 cout<<"\nEnter the Elements:\n";
 for(i=0;i<n;i++)
 cin>>a[i];
 for(i=1;i<n;i++)
 {
   key=a[i];
   j=i-1;
   while(j>=0 && (a[j]>key))
   {
     a[j+1]=a[j];
     j=j-1;
   }
   a[j+1]=key;
 }
 cout<<"\nThe elements are:\n";
 for(i=0;i<n;i++)
 cout<<a[i]<<" ";
 getch();
}
