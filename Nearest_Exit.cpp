#include <iostream>
using namespace std;

int main() {
	int t;
    cin>>t;
	while(t--)
	{
        int a;
        cin>>a;
        if(a<=50)
        {
            cout<<"LEFT"<<endl;
        }
        else
        {
            cout<<"RIGHT"<<endl;
        }
	}
	return 0;
}