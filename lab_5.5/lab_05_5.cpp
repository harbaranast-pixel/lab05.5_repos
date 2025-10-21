#include <iostream>
#include<windows.h>

using namespace std;

int depth = 0;
int maxDepth = 0;

long long C(int n, int k)
{
	depth++;
	if (depth > maxDepth)
		maxDepth = depth;

	if (k == 0 || k == n)
	{
		depth--;
		return 1;
	}
	else 
	{
	long long result = C(n - 1, k - 1) + C(n - 1, k);
	depth--;
	return result;
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int n, k;
	cout << "n= "; cin >> n;
	cout << "k= "; cin >> k;

	long long result = C(n, k);

	cout << "C(" << n << "," << k << ") =" << result << endl;
	cout << "Глибина рекурсії: " << maxDepth << endl;

	return 0;

}