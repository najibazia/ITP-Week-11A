#include <iostream>
using namespace std;
bool arrayIs(int a1[],int a2[],int s1,int s2,int val= 0) {
    if(s1!=s2)
        return false;
    if(val==s1)
        return true;
    if(a1[val]!=a2[val])
        return false;
    return arrayIs(a1, a2, s1, s2, val+ 1);
}

int main() {
    int a1[]={2,3,6,9,7};
    int a2[]={2,3,6,9,7};
    int s1=sizeof(a1)/sizeof(a1[0]);
    int s2=sizeof(a2)/sizeof(a2[0]);
    if (arrayIs(a1,a2,s1,s2))
        cout<<"Equal Arrays";
    else
        cout<<"Not Equal";
    return 0;
}