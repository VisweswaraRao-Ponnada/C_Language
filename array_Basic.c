#include <stdio.h>

int main() {
	// your code goes here
	int t;
	scanf("%d",&t);
	while(t--)
	{
	    
	    int x,y;
	    scanf("%d%d",&x,&y);
	    int arr[x];
	    for(int i=0; i<=x; i=i+1)
	    {
	        scanf("%d",&arr[i]);
	    }
	     for(int i=0; i<x; i=i+1)
	     {
	    printf("%d\n",arr[i]);
	     }
	}

}
