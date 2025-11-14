#include <iostream>

using namespace std;
void solve()
{
    float marks;
    cout<<"Enter your marks for grade:"<<endl;
    cin>>marks;

     cout<<"Grade Area for your choose marks:"<<endl;
    if(marks>=80 && marks<=100)
    {
        cout<<"A+" <<endl;
    }
    else if(marks>=70 && marks<80)
    {
        cout<<"A"<<endl;
    }
     else if(marks>=60 && marks<70)
    {
        cout<<"A-"<<endl;
    }
     else if(marks>=50 && marks<60)
    {
        cout<<"B"<<endl;
    }
     else if(marks>=40 && marks<50)
    {
        cout<<"C"<<endl;
    }
     else if(marks>=33 && marks<40)
    {
        cout<<"D"<<endl;
    }
    else if(marks>=0 && marks<33)
    {
        cout<<"F"<<endl;
    }
    else
        cout<<"Invalid MARKS Range for Grading"<<endl;

}


int main()
{

    solve();
}
