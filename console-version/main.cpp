#include <cstdio>
#include <iostream>
#include "get_key_in.h"
#include "pwd.h"
#include "admin.h"

int main()
{
	string mode, key_in;
	int i = 5;
	
	while (i)
	{
		printf("%d/5> ", i);
		
		key_in = getKeyIn();
		
		if (key_in == "*" && isAdmin())
		{
			setPwd();
			i = 5;
		}
		else if (key_in == "*")
		{
			adminWrong();
		}
		else if (key_in == readPwd())
		{
			printf("Passed\n");
			return 0;
		}
		else
		{
			i --;
			printf("Wrong\n");
		}
	}
	
	printf("Locked\n");
	
	return 1;
}