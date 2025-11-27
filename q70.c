//Rotate an array to the right by k positions.
#include<stdio.h>
int main()
{
    int n,z=0,c=0,k;
    printf("Enter size of array ");
    scanf("%d",&n);
    int ar[n];
    int ar2[n];
    printf("Enter %d numbers ",n);
    for(int x=0;x<n;x++)
    {
        scanf("%d",&ar[x]);
    }
    printf("Enter value of k ");
    scanf("%d",&k);
    for(int x=0;x<n;x++)
    {
        z=x;
        for(int y=1;y<=k;y++)
        {
            if(z+1<n)
            {
                z++;
            }
            else{
                z=0;
            }
        }
        ar2[z]=ar[x];
        c++;
    }
    for(int x=0;x<n;x++)
    {
        printf("%d ",ar2[x]);
    }
    return 0;
}