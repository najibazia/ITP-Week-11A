#include <iostream>
using namespace std;

bool SubString(string s1,string s2,int i=0,int j=0){
    if(i==s1.length())return true;
    if(j==s2.length())return false;
    if(s1[i]==s2[j])
    return SubString(s1, s2, i + 1, j + 1);
    return SubString(s1, s2, i, j + 1);
}
int main(){
    string s1,s2;
    cout<<"1st String= ";
    cin >> s1;
    cout <<"2nd String= ";
    cin >> s2;
    if (SubString(s1, s2))
        cout<<"Subset ";
    else
        cout<<"Not a Subset ";
    return 0;
}
