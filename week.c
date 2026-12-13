/*Eat, drink, and be scary

There are N spooky days left until Halloween.
Dracula dines at a mysterious restaurant that changes its spooky menu daily. He particularly enjoys
what they serve on Tuesday.

Today is Monday, so he wishes to calculate how many times he can indulge in his favourite menu in the
next N days (including today) before Halloween.

Note that Dracula follows the standard 7-day calendar, with Tuesday immediately following Monday.
Sample 1:

Input
4
1
10
15
16
Output
0
2
2
3
  */
#include <stdio.h>

int main() {
	// your code goes here
	int t;
	scanf("%d",&t);
	while(t--)
	{
	    int n;
	    scanf("%d",&n);
	  int ans = (n >= 2) ? (n - 2) / 7 + 1 : 0;
	  printf("%d\n",ans);
	}

}


