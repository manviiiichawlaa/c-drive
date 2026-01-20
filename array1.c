#include <stdio.h>
int main()
{
    int marks[10];
    int i;
    for(i=0;i<10;i++)
        {
            printf("enter values");
            scanf("%d",&marks[i]);
        }
        for(i=0;i<10;i++)
        {
            printf("\n %d",marks[i]);
           }
    
    
    return 0;
}