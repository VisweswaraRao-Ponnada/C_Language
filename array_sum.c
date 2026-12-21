/*Minimum number of Flips
In one operation, Chef can choose any index i (1 ≤ i ≤ N) and multiply the element Ai by -1.
Find the minimum number of operations required to make the sum of the array equal to 0. Output-1
if the sum of the array cannot be made 0.

Test cases
Input
4
4
1111
5
1-11-11
6
1-1-1111
2
1-1

Output
2
-1
1
0
  */
#include <stdio.h>

int main() {
	// your code goes here
	int t;
	scanf("%d",&t);
	while(t--)
	{
	    int x;
	    scanf("%d",&x);
	    int arr[x];
	    int sum=0;
	    for(int i=0; i<x; i++)
	    {
	        scanf("%d",&arr[i]);
	        
	    }
	    for(int i=0; i<x; i++)
	    {
	        sum=sum+arr[i];
	    }
	    if(sum%2==0)
	    {
	        printf("%d\n",abs(sum)/2);//important
	    }
	    else
	    
	    printf("-1\n");
	}

}



