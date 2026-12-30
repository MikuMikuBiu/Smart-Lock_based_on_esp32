#include "get_pwd.h"
#include "read_pwd.h"
#include <cstdio>

int main()
{
	string password = readPwd("pwd.txt");
	string key_in;
	int i = 5;
	
	while(i)
	{
		key_in = getPwd();
		
		if(key_in == password)
		{
			printf("Passed\n");
			return 0;
		}
		i --;
		printf("Wrong\n");
	}
	
	printf("Locked\n");
	
	return 1;
}