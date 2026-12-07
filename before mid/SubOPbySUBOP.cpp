#include<iostream>
#include<cstdlib>
using namespace std;
#define max 80
class safeArray{
    int l[max];
    public:
    int &operator[](int );
};
int main ()
{
    safeArray A;
    A[70]=109;
    int res;
    res=A[70];
    cout<<res;
}
int& safeArray::operator[](int pos){

    if(pos>=0 && pos<max)
    {
        return l[pos];
    }
    else{
        cout<<"out of bond..!";
        exit(-1);
    }
}