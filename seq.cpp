#include<iostream>
int main()
{
    int a[10];
    int i;
    int j;
    int p;
    // Input phase 
    for(i=0;i<10;i++)
       {
       std::cout<< " \n Enter a number \t";
       std::cin>> a[i];
       }

    // Calculation phase 
    for(i=0;i<10;i++)
    {
        for(j=i+1;j<10;j++)
           {
            if(a[i]>a[j])
              {
                p=a[i];
                a[i]=a[j];
                a[j]=p;
              }

           }
    }
    // Output phase 
    for(i=0;i<10;i++)
       {
        std::cout<< " \n";
        std::cout<< " "<< a[i]<<" \t";
       }
        // Complimentary 
        std::cout<< "The interval notation of set is given by:["<<a[0]<<","<<a[9]<<"]";
        return 0;
}
    
