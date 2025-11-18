#include <iostream>
#include<string.h>
using namespace std;
bool palindrome(string n, int start , int end){
if(start==end)
return true;
if(n[start]!=n[end])
return false;
return palindrome(n, start+1,end-1);
}
int main(){
  string n;
  cout<<"Enter the word:";
  cin>>n;
   if(palindrome(n, 0, n.length()-1)){
    cout<<"palindrome";
   }
   else{
    cout<<"not palindrome";
}
}