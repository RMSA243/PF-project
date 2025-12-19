#include<iostream>
#include<iomanip>
#include<cstdlib>
#include<ctime>
using namespace std;
const int s = 4;

void display(int table[][s]);
void newdata(int table[][s]);
void up(int table[][s]);
void down(int table[][s]);
void left(int table[][s]);
void right(int table[][s]);
bool check(int table[][s]);
bool result(int table[][s]);

int main()
{
	int table[4][4] = {0};
	char action = '\0';


	newdata(table);

	while (check(table))
	{
		newdata(table);

		display(table);

		do
		{
			cout << "Swipe Left (Please write small 'l'), Swipe Right (Please write small 'r'), Swipe Up (Please write small 'u'), Swipe Down (Please write small 'd'). : ";
			cin >> action;
			cout << endl;

		} while (action != 'l' && action != 'r' && action != 'u' && action != 'd');

		

		if (action == 'l')
		{
			left(table);
		}
		else
		{
			if (action == 'r')
			{
				right(table);
			}
			else
			{
				if (action == 'u')
				{
					up(table);
				}
				else
				{
					down(table);
				}
			}
		}

		system("cls");
	}

	if (result(table))
	{
		cout << endl;
		cout << endl;
		
		cout << setw(20) << ".............." << endl;
		cout << setw(20) << "| You Won!!! |" << endl;
		cout << setw(20) << ".............." << endl;

		cout << endl;
		cout << endl;
		cout << endl;
	}
	else
	{
		cout << endl;
		cout << endl;

		cout << setw(20) << "................" << endl;
		cout << setw(20) << "| Game Over!!! |" << endl;
		cout << setw(20) << "................" << endl;

		cout << endl;
		cout << endl;
		cout << endl;
	}


	system("pause");
	return 0;
}


void display(int table[][s])
{
	for (int i = 0; i < s; i++)
	{
		cout << setw(10) << " ";
		cout << "........................." << endl;

		cout << setw(10) << " ";
		cout << "|";

		for (int j = 0; j < s; j++)
		{

			if (table[i][j] > 0)
			{
				cout << setw(5) << table[i][j];
				cout << "|";
			}
			else
			{
				cout << setw(6) << "|";
			}
		}
		cout << endl;

	}
	cout << setw(10) << " ";

	cout << "........................." << endl;
}

void newdata(int table[][s])
{
	int row, col;
	int count = 0;

	srand(time(0));

	for (int i = 0; i < s; i++)
	{
		for (int j = 0; j < s; j++)
		{
			if (table[i][j] == 0)
			{
				++count;
				row = i;
				col = j;
			}

			if (count > 1)
			{
				break;
			}
		}

		if (count > 1)
		{
			do
			{
				
				row = (rand() % 4);

				
				col = (rand() % 4);

			} while (table[row][col] != 0);

			break;
		}

	}

	
	table[row][col] = (rand() % 2) + 1;
}

void up(int table[][s])
{
	int loc;


	for (int i = 0; i < s; i++)
	{
		for (int j = 1; j < s; j++)
		{
			loc = j;

			while (table[(loc - 1)][i] == 0 && loc != 0)
			{
				--loc;
			}

			if (loc != j)
			{
				table[loc][i] = table[j][i];
				table[j][i] = 0;
			}
			
		}

	}

	for (int i = 0; i < s; ++i)
	{
		for (int j = 0; j < s - 1; ++j)
		{
			if (table[j][i] == table[j + 1][i])
			{
				table[j][i] += table[j + 1][i];
				table[j + 1][i] = 0;
			}	
		}
	}

	for (int i = 0; i < s; i++)
	{
		for (int j = 1; j < s; j++)
		{
			loc = j;

			while (table[(loc - 1)][i] == 0 && loc != 0)
			{
				--loc;
			}

			if (loc != j)
			{
				table[loc][i] = table[j][i];
				table[j][i] = 0;
			}
		}

	}
}

void down(int table[][s])
{
	int loc;

	for (int i = 0; i < s; i++)
	{
		for (int j = (s-2); j >= 0; j--)
		{
			loc = j;

			while (table[(loc + 1)][i] == 0 && loc != (s-1))
			{
				++loc;
			}

			if (loc != j)
			{
				table[loc][i] = table[j][i];
				table[j][i] = 0;
			}
			
		}

	}

	for (int i = 0; i < s; ++i)
	{
		for (int j = (s-1); j > 0; --j)
		{
			if (table[j][i] == table[j - 1][i])
			{
				table[j][i] += table[j - 1][i];
				table[j - 1][i] = 0;
			}
		}
	}

	for (int i = 0; i < s; i++)
	{
		for (int j = (s - 2); j >= 0; j--)
		{
			loc = j;

			while (table[(loc + 1)][i] == 0 && loc != (s - 1))
			{
				++loc;
			}

			if (loc != j)
			{
				table[loc][i] = table[j][i];
				table[j][i] = 0;
			}
		}

	}
}

void left(int table[][s])
{
	int loc;


	for (int i = 0; i < s; i++)
	{
		for (int j = 1; j < s; j++)
		{
			loc = j;

			while (loc != 0 && table[i][loc - 1] == 0)
			{
				--loc;
			}

			if (loc != j)
			{
				table[i][loc] = table[i][j];
				table[i][j] = 0;
			}
			
		}

	}

	for (int i = 0; i < s; ++i)
	{
		for (int j = 0; j < s - 1; ++j)
		{
			if (table[i][j] == table[i][j + 1])
			{
				table[i][j] += table[i][j + 1];
				table[i][j + 1] = 0;
			}
		}
	}

	for (int i = 0; i < s; i++)
	{
		for (int j = 1; j < s; j++)
		{
			loc = j;

			while(loc != 0 && table[i][loc - 1] == 0)
			{
				--loc;
			}

			if (loc != j)
			{
				table[i][loc] = table[i][j];
				table[i][j] = 0;
			}
		}

	}
}

void right(int table[][s])
{
	int loc = 0;


	for (int i = 0; i < s; i++)
	{
		for (int j = (s-2); j >= 0; j--)
		{
			loc = j;

			while (loc != (s-1) && table[i][(loc + 1)] == 0)
			{
				++loc;
			}

			if (loc != j)
			{
				table[i][loc] = table[i][j];
				table[i][j] = 0;
			}

		}

	}

	for (int i = 0; i < s; ++i)
	{
		for (int j = (s-1); j > 0; --j)
		{
			if (table[i][j] == table[i][j - 1])
			{
				table[i][j] += table[i][j - 1];
				table[i][j - 1] = 0;
			}
		}
	}

	for (int i = 0; i < s; i++)
	{
		for (int j = (s - 2); j >= 0; j--)
		{
			loc = j;

			while (loc != (s-1) && table[i][(loc + 1)] == 0)
			{
				++loc;
			}

			if (loc != j)
			{
				table[i][loc] = table[i][j];
				table[i][j] = 0;
			}

		}

	}
}

bool check(int table[][s])
{
	if (result(table))
	{
		return false;
	}

	for (int row = 0; row < s; row++)
	{
		for (int col = 0; col < s; col++)
		{
			
			if (table[row][col] == 0)
			{
				return true;
			}
		}

	}

	return false;
}

bool result(int table[][s])
{
	for (int row = 0; row < s; row++)
	{
		for (int col = 0; col < s; col++)
		{
			if (table[row][col] == 1024)
			{
				return true;
			}
		}

	}

	return false;
}