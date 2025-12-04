#include <vector>
#include <iostream>
#include <fstream>
#include <string>
using namespace std;


int N;
vector<vector<int>> matr;
vector<bool> visited;

void dfs(int person) {
	visited[person] = true;

	for (int i = 0; i < N; i++)
	{

		if (matr[person][i] == 1 && visited[i] == false) {
			dfs(i);
		}
	}
}

int main()
{
	ifstream in("input.in");
	ofstream out("output.out");

	

	
	in >> N;

	
	matr.resize(N, vector<int>(N));
	visited.resize(N, false); 

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			in >> matr[i][j];
		}
	}

	
	dfs(0);

	
	bool flag = true; 
	for (int i = 0; i < N; i++)
	{
		if (visited[i] == false) { 
			flag = false;
			break;
		}
	}

	if (flag) {
		out << "YES";
	}
	else {
		out << "NO";
	}

	in.close();
	out.close();
	
}