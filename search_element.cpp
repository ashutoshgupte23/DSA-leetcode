#include <iostream>
using namespace std;

int main() {

   int a[5] = {23,24,99,2,999};
   int search = 999;
   int index = -1;
  for(int i =0;i<5;i++)
  {
     if(a[i]==search){
   index = i;
   break;
}
  }
  if(index!=-1)
  {
      cout<<"index founded"<<index;
  }
  else{
      cout<<"index not founded";
  }
  
 
}
