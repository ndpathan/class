#include<stdio.h>
void main()
{
    int width,length;
    printf("enter your length:");
    scanf("%d",&length);
    printf("enter your width:");
    scanf("%d",&width);
    if(length>width)
    {
        printf("your given frame is portrait.");
    }
    if(length<width)
    {
        printf("your given frame is landscape.");
    }
    if(length==width)
    {
        printf("your given frame is square.");
    }
}
