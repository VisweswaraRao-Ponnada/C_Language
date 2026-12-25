"""
check prime or not
"""
#include <stdio.h>

int main() {
	// your code goes here
	int t;
	scanf("%d",&t);
    while(t--)
    {
      int x;
      scanf("%d",&x);
      int num=0;
      for(int i=1; i<=x; i++)
      {
      if(x%i==0)
        {
            num++;
          
        }
      }
      if(num==2)
      {
          printf("yes\n");
      }
      else
      {
          printf("no\n");
      }
    }

}

  
  
