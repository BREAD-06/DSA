#include <iostream>

using namespace std;

int main()
{
  char input;
  float num1, num2;

  while (true)
  {

    cout << ("enter the numbers you want to operate on\n");
    cin >> num1 >> num2;
    cout << ("enter the operation you want to peform\n addition: +\n substraction: -\n multiplication: *\n dvidion: /\n");
    cin >> input;

    if (input == '+')
    {
      cout << num1 + num2 << endl;
    }
    else if (input == '-')
    {
      cout << num1 - num2 << endl;
    }
    else if (input == '*')
    {
      cout << num1 * num2 << endl;
    }
    else if (input == '/')
    {
      cout << num1 / num2 << endl;
    }
    else
    {
      cout << ("invalid input") << endl;
    }
    cout << "--------------------------" << endl;
  }
  return 0;
}

