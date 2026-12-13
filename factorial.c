//write a factorial for given number

#include <stdio.h>

int main() {
	// your code goes here
	int t;
	scanf("%d",&t);
	while(t--)
    {
        int n;
        long long count=1;
        scanf("%d",&n);
      
        for(int i=1; i<=n; i++)
        {
            count=count*i;
            
        }
        printf("%lld\n",count);
    }
}
