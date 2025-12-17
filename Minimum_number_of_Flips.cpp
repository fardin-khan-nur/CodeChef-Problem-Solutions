#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
    cin>>t;
    while(t--)
	{
        int n;
        cin>>n;
        int a[n];
        int c=0;
            for(int i=0;i<n;i++)
            {
                cin>>a[i];
                c+=a[i];
            }
        if (n%2==0) cout<<abs(c)/2<<endl;
        else cout<<"-1"<<endl;
	}   
	return 0;
}