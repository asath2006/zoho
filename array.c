#include <stdio.h>

int main()
{
    int n=5,j=1,h;
    
    int a[n];
    for(int i=0;i<n;i++)
    {
        int k=j*(i+1);
        j++;
        a[i]=k;
        
    }
     for(int i=0;i<n;i++)
    {
        if(a[i]%2==0)
        {
             a[i]=a[i]-2;
        }
        else
        {
            a[i]=a[i]-1;
        }
        printf(" %d",a[i]);
       
    }
    

    return 0;
}