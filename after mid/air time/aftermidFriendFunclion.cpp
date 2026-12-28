

//in class airTime we add friend in prototype

airTime operator+(const airTime &T1, const airTime &T2)
{
    airTime temp;
    temp.hrs = T1.hrs + T2.hrs;
    temp.min = T1.min + T2.min;
    temp.sec = T1.sec + T2.sec;
    return temp;
}
int main()
{
    airTime T1(1,12,10),T2(2,20,30),T3;
    T3=T1+T2;
    //T3=T1+10-->X   if not frient function used
    T3=T1+10;
    //T3=T1+10-->X   if not frient function used
    T3=10+T1
}