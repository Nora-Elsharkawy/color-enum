#include<iostream>
using namespace std;

enum enumcolor{Red=1,Blue=2,Green=3,Yellow=4};
int main()
{
   cout<<"Please Enter Your Color ?"<<endl;
   cout<<"(1) Red\n";
   cout<<"(2) Blue\n";
   cout<<"(3) Green\n";
   cout<<"(4) Yellow\n";
   cout<<"*********************\n";
   cout<<"Your Choice?"<<endl;

   int c; 
   enumcolor color;
   cin>>c;
   color = (enumcolor)c;
   if(color==enumcolor::Red){system ("color 4F");}
   else if(color==enumcolor::Blue){system ("color 1F");}
   else if(color==enumcolor::Green){system ("color 2F");}
   else if(color==enumcolor::Yellow){system ("color 6F");}
   else {system ("color 4F");}
}