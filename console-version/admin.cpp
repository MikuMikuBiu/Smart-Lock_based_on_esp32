#include <string>
#include <cstdio>
#include <iostream>
#include <fstream>
#include "admin.h"
#include "pwd.h"

using namespace std;

bool isAdmin()
{
	string key_in;
	cin >> key_in;
	
	if(key_in == readPwd())
		return true;
	
	return false;
}

void setPwd()
{
	string password;
	int j = 0;
	printf("Please key in new password: ");
	cin >> password;
	
	for (; j < 7; j ++)
	{
		if ( ( (int) password[j] - '0' < 0 || (int) password[j] - '0' > 9 ) && j < 6)
		{
			printf("Failed: Password should be a 6-digit number.\n");
			j = 10;
			return ;
		}
		else if ( ( (int) password[j] - '0' < 0 || (int) password[j] - '0' > 9 ) && j == 6)
		{
			break;
		}
	}
	if (j == 7)
	{
		printf("Failed: Password should be a 6-digit number.\n");
		return ;
	}
	
	writePwd(password);
	
	return ;
}

void adminWrong()
{
	printf("Admin password wrong\n");
	
	return ;
}