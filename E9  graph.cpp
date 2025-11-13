#include <iostream>
using namespace std;

int m[10][10];
char city[10];
int n; 
bool visited[10];

void initialization(){
	cout << "Enter total cities: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cout << "Enter city name: ";
		cin >> city[i];
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (i == j)
				m[i][j] = 0;
			else
				m[i][j] = -1;
		}
	}
}

int getindex(char ct){
	for (int i = 0; i < n; i++)
	{
		if (city[i] == ct)
			return i;
	}
	return -1;
}

void store()
{
	int p;
	cout << "Enter total paths: ";
	cin >> p;
	for (int k = 0; k < p; k++)
	{
		char s, d;
		int c;
		cout << "Enter source city: ";
		cin >> s;
		int i = getindex(s);

		cout << "Enter destination city: ";
		cin >> d;
		int j = getindex(d);

		cout << "Enter cost: ";
		cin >> c;

		m[i][j] = m[j][i] = c;
	}
}

void displayMatrix()
{
	cout << "\nCost Matrix:\n\t";
	for (int i = 0; i < n; i++)
		cout << city[i] << "\t";
	cout << "\n";

	for (int i = 0; i < n; i++)
	{
		cout << city[i] << "\t";
		for (int j = 0; j < n; j++)
		{
			cout << m[i][j] << "\t";
		}
		cout << "\n";
	}
}

void DFS(int v)
{
	visited[v] = true;
	for (int i = 0; i < n; i++)
	{
		if (m[v][i] != -1 && m[v][i] != 0 && !visited[i])
		{
			DFS(i);
		}
	}
}

void checkConnected()
{
	for (int i = 0; i < n; i++)
		visited[i] = false;

	DFS(0);

	bool connected = true;
	for (int i = 0; i < n; i++)
	{
		if (!visited[i])
		{
			connected = false;
			break;
		}
	}

	if (connected)
		cout << "\nAll cities are connected.\n";
	else
		cout << "\nGraph is not connected.\n";
}

int main() {
	initialization();
	displayMatrix();
	store();
	displayMatrix();
	checkConnected();
	return 0;
}
