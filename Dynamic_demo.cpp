#include<iostream>
using namespace std;

int main()
{
    int length = 0;
    int *Arr = NULL;

    cout<<"EZnter the Number of the elements:\n";
    cin>>length;

    // Step 1 Allocate the memory
    Arr = new int(length);
    if(Arr = NULL)
    {
      cout<<"Unable to Allocate Memory\n";
    }
    else
    {
      cout<<"Memory is allocated Sucessfully\n";
    }

    //Step 2 use the memory

    // Step 3 Deallocate the memory
    delete []Arr;



    return 0;
}