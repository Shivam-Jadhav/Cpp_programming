#include<iostream>
using namespace std;

class arithimatic
{
  public:
    int iNo1;
    int iNo2;

    arithimatic()
    {
      iNo1=0;
      iNo2=0;
    }

    arithimatic(int A, int B)
  {
    iNo1 = A;
    iNo2 = B;
  }

  int addition()
  {
    int iAns=0;
    iAns = iNo1 + iNo2;
    return iAns;
  }


  int substraction()
  {
    int iAns=0;
    iAns = iNo1  - iNo2;
    return iAns;
  }
};

int main()
{
  arithimatic aobj1(11,10);
  arithimatic aobj2(11,10);
 int iRet = 0;

 iRet = aobj1.addition();
 cout<<"addition is :"<<iRet<<"\n";


 iRet = aobj1.substraction();
 cout<<"addition is :"<<iRet<<"\n";

  iRet = aobj2.addition();
 cout<<"addition is :"<<iRet<<"\n";


 iRet = aobj2.substraction();
 cout<<"addition is :"<<iRet<<"\n";
  return 0;
}
