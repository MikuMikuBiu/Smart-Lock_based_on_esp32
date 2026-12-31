#include <fstream>
#include <string>
#include "pwd.h"

const string file_name = "pwd.txt";

using namespace std;

string readPwd()
{
	string pwd;
	ifstream file(file_name);
	
	if(file.is_open())
	{
		file >> pwd;
		file.close();
	}
	
	return pwd;
}

bool writePwd(string new_password)
{
	ofstream file(file_name);
	
	if(file.is_open())
	{
		file << new_password;
		file.close();
		return 1;
	}
	
	return 0;
}