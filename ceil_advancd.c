/*
Fill Candies

Chef received N candies on his birthday. He wants to put these
candies in some bags. A bag has K pockets and each pocket
can hold at most M candies. Find the minimum number of
bags Chef needs so that he can put every candy into a bag.

Input Format
. The first line of input will contain a single integer T, denoting
the number of test cases.
. Each test case consists of a single line containing three space-
separated integers N, K, M.

Output Format

For each test case, print the minimum number of bags Chef
needs so that he can put all the candies in one of the bags.

Constraints

· 1 ≤T ≤1000
· 1 ≤ N,K,M≤100
Sample 1:

Input
4
623
312
841
25 42
Output
1
2
2
4

  */
#include <stdio.h>

int main() {
	// your code goes here
	int t;
	scanf("%d",&t);
	while(t--)
	{
	    int x,y,z;
	    scanf("%d%d%d",&x,&y,&z);
	  float st=y*z;
	  float res=(float)x/st;
	  printf("%.0f\n",ceil(res));
	   
	    
	}

}
