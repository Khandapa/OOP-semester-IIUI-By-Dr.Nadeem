#include<iostream>
#include<cstdlib>
using namespace std;
#define max 80
class safeArray{
    int l[max];
    public:
    int &accessL(int );
};
int main ()
{
    safeArray A;
    A.accessL(70)=109;
    int res;
    res=A.accessL(70);
    cout<<res;
}
int& safeArray::accessL(int pos){

    if(pos>=0 && pos<max)
    {
        return l[pos];
    }
    else{
        cout<<"out of bond..!";
        exit(-1);
    }
}