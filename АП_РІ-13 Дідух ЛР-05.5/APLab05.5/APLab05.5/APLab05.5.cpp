#include <iostream>

using namespace std;

int depth = 0;

int Ackerman(int m, int n)
{
	depth++;
	
	if (m == 0)
	{
		return n + 1;
	}
	else
	{
		if (m > 0 && n == 0)
		{
			return Ackerman(m - 1, 1);
		}
		else
		{
			if (m > 0 && n > 0)
			{
				return Ackerman(m - 1, Ackerman(m, n - 1));
			}
		}
	}
}

int main()
{
	int m, n;
	cout << "m: "; cin >> m;
	cout << "n: "; cin >> n;

	int result = Ackerman(m, n);
	cout << "A(" << m << ", " << n << ") = " << result << endl;
	cout << "depth of recursion: " << depth << endl;

	return 0;
}