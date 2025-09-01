#include<iostream>
using namespace std;
int main()
{
    int a[3][3];
    int rowsum;
    cout<<"yashman preet singh:";
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>a[i][j];
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            rowsum=rowsum+a[i][j];
        }
        cout<<"the sum of 2 D array is:"<<rowsum<<endl;
    }
    return 0;
}