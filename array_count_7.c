/* English (Simple)
Gru has N minions. Each minion has an initial value. A machine adds K to every minion's value.

If the new value is divisible by 7, that minion becomes Wolverine-like.

Find how many minions have values divisible by 7 after adding K.
Tenglish (Simple)
Gru daggara N minions unnayi. Prathi minion ki oka initial value untundi.

Oka machine prathi minion value ki K add chestundi.

K add chesina tharvatha, aa value 7 tho divisible ayithe, aa minion Wolverine-like avuthundi.

Entha mandi minions values 7 tho divisible avuthayo count cheyyali.*/

#include <stdio.h>

int main() {
	// your code goes here
	int t;
	scanf("%d",&t);
	while(t--)
	{
	    
	    int x,y;
	    int i;
	    int count=0;
	    scanf("%d%d",&x,&y);
	    int arr[x];

	    for(i=0; i<x; i=i+1)
	    {
	        scanf("%d",&arr[i]);
	    }
	     for(int i=0; i<x; i=i+1)
	     {
	         
	             
	         
	        if((arr[i]+y) % 7==0)
	        {
	            count++;
	        }
	        
	        
	     }
	     printf("%d\n",count);
	}
}
