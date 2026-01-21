/*###Begin banned keyword - each of the following line if appear in code will raise error. regex supported
define
include
using
switch
:
###End banned keyword*/


/*Program: Compare numbers
This program compares two integers and outputs the larges*/

#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,a;
    cin>>n;
    if(n>=100&&n<=999)
    {
        a=n/100;
        if(a==1) cout<<"mot"<<" ";
        else if(a==2) cout<<"hai"<<" ";
        else if(a==3) cout<<"ba"<<" ";
        else if(a==4) cout<<"bon"<<" ";
        else if(a==5) cout<<"nam"<<" ";
        else if(a==6) cout<<"sau"<<" ";
        else if(a==7) cout<<"bay"<<" ";
        else if(a==8) cout<<"tam"<<" ";
        else if(a==9) cout<<"chin"<<" ";
        cout<<"tram ";
        if(n%100>=1&&n%100<=9)
        {
        cout<<"le ";
        int a=n%100;
        if(a==1) cout<<"mot"<<" ";
        else if(a==2) cout<<"hai"<<" ";
        else if(a==3) cout<<"ba"<<" ";
        else if(a==4) cout<<"bon"<<" ";
        else if(a==5) cout<<"nam"<<" ";
        else if(a==6) cout<<"sau"<<" ";
        else if(a==7) cout<<"bay"<<" ";
        else if(a==8) cout<<"tam"<<" ";
        else if(a==9) cout<<"chin"<<" ";
        }
        if(n%100>=10&&n%100<=99)
        {
             int a=(n%100)/10;
             if(a==2) cout<<"hai"<<" ";
        else if(a==3) cout<<"ba"<<" ";
        else if(a==4) cout<<"bon"<<" ";
        else if(a==5) cout<<"nam"<<" ";
        else if(a==6) cout<<"sau"<<" ";
        else if(a==7) cout<<"bay"<<" ";
        else if(a==8) cout<<"tam"<<" ";
        else if(a==9) cout<<"chin"<<" ";
        cout<<"muoi ";
        a=(n%100)%10;
        if(a==1) cout<<"mot"<<" ";
        else if(a==2) cout<<"hai"<<" ";
        else if(a==3) cout<<"ba"<<" ";
        else if(a==4) cout<<"bon"<<" ";
        else if(a==5) cout<<"lam"<<" ";
        else if(a==6) cout<<"sau"<<" ";
        else if(a==7) cout<<"bay"<<" ";
        else if(a==8) cout<<"tam"<<" ";
        else if(a==9) cout<<"chin"<<" ";
        }
    }
    else cout<<"NULL";
    return 0;
}


