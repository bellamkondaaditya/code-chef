#include <stdio.h>

int main()
{
    int x,t;
    
    scanf("%d",&t);
    
    while(t--)
    {
        scanf("%d",&x);
        if(x<=10)
        {
            printf("yes\n");
        }
        else
        {
            printf("no\n");
        }
    }
    return 0;
    

}


