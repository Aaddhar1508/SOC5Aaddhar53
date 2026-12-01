#include<iostream>
using namespace std;
template<class T>
T maxm(T a,T b)
{
    return(a>b) ? a:b;
}
template<class T>
T minm(T a,T b)
{ 
    return(a<b) ? a:b;
}
template<class T>
void swapvalues(T &a,T &b)
{
T temp=a;
  a=b;
  b=temp;
}
int main()
{
int x=20,y=50;
cout<<"before swap: x="<<x<<",y="<<y<<endl;
cout<<"maximum is:"<<maxm(x,y)<<endl;
cout<<"minimum is:"<<minm(x,y)<<endl;
swap(x,y);
cout<<"after swap: x="<<x<<",y="<<y<<endl;
float n=20.1,m=50.1;
cout<<"\n before swap: n="<<n<<",m="<<m<<endl;
cout<<"maximum is:"<<maxm(n,m)<<endl;
cout<<"minimum is:"<<minm(n,m)<<endl;
swap(n,m);
cout<<"after swap: n="<<n<<",m="<<m<<endl;
return 0;
}
