#include<iostream>
using namespace std;
 template<class T>
 class Calculator
{
 T n1,n2;
 public:
 void accept()
{
  cout<<"\n enter first value";
  cin>>n1;
  cout<<"enter second value";
  cin>>n2;
}
 T add()
{
    return n1+n2;
}
 T largeval()
{ 
 if (n1>n2)
{
 return n1;
}
 else
{ 
 return n2;
}
}
void display()
{
cout<<"values are:"<<n1<<"and:"<<n2<<endl;
cout<<"addition is:"<<add()<<endl;
cout<<"larger value is:"<<largeval()<<endl;
}
};
int main()
{
Calculator<int>c1;
c1.accept();
cout<<"integers value";
c1.display();

Calculator<float>c2;
c2.accept();
cout<<"Float point value";
c2.display();
return 0;
}

