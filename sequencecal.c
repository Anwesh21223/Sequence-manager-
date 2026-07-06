#include<stdio.h>
int main()
{
  int a[10];
  int i;
  int p;
  int j;

  // Taking input of array integers.
  for(i=0;i<10;i++)
      {
        printf("\n");
        printf(" Enter any number\t");
        scanf("%d",&a[i]);
      }

  // Calculation 
  for(i=0;i<10;i++)
     {
        for(j=i+1;j<10;j++)
           {
            if(a[i]>a[j])
            {
                p = a[i];
                a[i]=a[j];
                a[j] = p;
            }
           }
     }
     // Output 
     printf("\n");
     for(i=0;i<10;i++)
        {
            printf(" %d \t",a[i]);
        }
        printf("\n");
        printf(" The output in the from of interval notation is given as:[%d,%d]",a[0],a[9]);
        return 0;
    }

        
      
     
