#include <fstream>
#include <string>

using namespace std;

string readPwd(string FileName)
{
	string pwd;
	ifstream file(FileName);
	
	if(file.is_open())
	{
		file >> pwd;
	}
	
	return pwd;
}