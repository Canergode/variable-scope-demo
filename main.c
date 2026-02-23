#include <stdio.h>
#include <stdlib.h>

int main()
{
    //Outer variable x=1
    int x=1;
    {
        //Inner variable x shadows the outer x
        int x=2;
        printf("%d",x); //Prints 2 (inner scope)
    }
    //Outer x is still here
    return 0;
}
