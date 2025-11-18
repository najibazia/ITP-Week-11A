#include <iostream>
#include <climits>
using namespace std;
int logicK(int a[], int n, int ind, int currentMax, int globalMax) {
    if(ind==n)return globalMax;
    currentMax=max(a[ind],currentMax+a[ind]);
    globalMax=max(globalMax,currentMax);
    return logicK(a,n,ind+1,currentMax,globalMax);
}
int maxSubArray(int a[],int n) {
    if(n==0)return 0;
    return logicK(a,n,0,0,INT_MIN);
}
int main() {
    int n;
    cout<<"Array Size=";
    cin>>n;
    int a[n];
    cout<<"Elements= ";
    for(int i=0; i<n;i++)
        cin>>a[i];
    cout<<maxSubArray(a, n);
    return 0;
}
