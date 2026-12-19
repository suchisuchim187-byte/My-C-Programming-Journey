#include<stdio.h>
int main()
{
    int a[50],key,i,n,found=0,low,mid,high;
    printf("Enter the number of elements:\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter the element %d:",i+1);
        scanf("%d",&a[i]);
    }
    printf("enter the element to be found:");
    scanf("%d",&key);
    low=0;
    high=n-1;
    while(low<=high)
    {
      mid=(low+high)/2;
      if(a[mid]==key)
      {
          found=1;
          break;
      }
      else if(a[mid]<key)
        low=mid+1;
      else
        high=mid-1;
    }
    if (found= =1)
        printf("element found at position %d",mid+1);
    else
        printf("Element not found");

}
