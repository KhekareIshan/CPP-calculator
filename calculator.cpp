#include <iostream>
#include <string>
#include <math.h>
using namespace std;

int main()
{
    double x, y, z, operations;
    cout << "select operation by typing the given code: \n";
    cout << "1.Addition \n";
    cout << "2.Subtraction \n";
    cout << "3.Multiplication \n";
    cout << "4.Division \n";
    cout << "5.sqrt \n";
    cout << "6.(x^y) \n";
    cout << "7.ln \n";
    cout << "8.log \n";
    cout << "Enter here:";
    cin >> operations;
    cout << "\n\n";
    if (operations == 1)
    {
        cout << "Enter first of the two numbers that you want to add:\n";
        cin >> x;
        cout << "\nEnter the second number:\n";
        cin >> y;
        cout << "\nThe sum of the two numbers is: " << x + y;
    }
    else if (operations == 2)
    {
        cout << "Enter first of the two numbers that you want to subtract:\n";
        cin >> x;
        cout << "\nEnter the second number:\n";
        cin >> y;
        cout << "\nThe difference of the two numbers is: " << x - y;
    }
    else if (operations == 3)
    {
        cout << "Enter first of the two numbers that you want to multiply:\n";
        cin >> x;
        cout << "\nEnter the second number:\n";
        cin >> y;
        cout << "\nThe product of the two numbers is: " << x * y;
    }
    else if (operations == 4)
    {
        cout << "Enter the dividend:\n";
        cin >> x;
        cout << "\nEnter the divisor:\n";
        cin >> y;
        if (y == 0)
        {
            cout << "the divisor cannot be \'0\'";
        }
        else
        {
            cout << "\nThe quotient is: " << x / y;
        }
    }
    else if (operations == 5)
    {
        cout << "Enter the number that you want to find the sqrt of:\n";
        cin >> x;
        // cout << "\nEnter the second number:\n";
        // cin >> y;
        cout << "\nThe sqrt of the number is: " << pow(x, 0.5);
    }
    else if (operations == 6)
    {
        cout << "Enter the base:\n";
        cin >> x;
        cout << "\nEnter the exponent:\n";
        cin >> y;
        cout << "\nThe product of the two numbers is: " << pow(x, y);
    }
    else if (operations == 7)
    {
        cout << "Enter the numbers that you want to find the natural log of:\n";
        cin >> x;
        // cout << "\nEnter the second number:\n";
        // cin >> y;
        int a = 0;
        if ((x) > 1)
        {
            while (x > 1)
            {
                x = x / 2.718281828;
                a++;
            }
            // cout << a << "\n";
            for (int i = 1; i < 200000; i++)
            {
                if (i % 2 == 0)
                {
                    z -= ((pow((x - 1), i)) / i);
                }
                else
                {
                    z += ((pow((x - 1), i)) / i);
                }
            }
            cout << "\nThe log of the number is: " << z + a;
        }
        else
        {
            for (int i = 0; i < 200; i++)
            {
                if (i % 2 == 0)
                {
                    z -= ((pow((x - 1), i)) / i);
                }
                else
                {
                    z += ((pow((x - 1), i)) / i);
                }
            }
            cout << "\nThe log of the number is: " << z;
        }
    }
    else if (operations == 8)
    {
        /* code */
        cout << "Enter the numbers that you want to find the natural log of:\n";
        cin >> x;
        // cout << "\nEnter the second number:\n";
        // cin >> y;
        int a = 0;
        if ((x) > 1)
        {
            while (x > 1)
            {
                x = x / 2.718281828;
                a++;
            }
            // cout << a << "\n";
            for (int i = 1; i < 200000; i++)
            {
                if (i % 2 == 0)
                {
                    z -= ((pow((x - 1), i)) / i);
                }
                else
                {
                    z += ((pow((x - 1), i)) / i);
                }
            }
            cout << "\nThe log of the number is: " << (z + a) / 2.303;
        }
        else
        {
            for (int i = 0; i < 200; i++)
            {
                if (i % 2 == 0)
                {
                    z -= ((pow((x - 1), i)) / i);
                }
                else
                {
                    z += ((pow((x - 1), i)) / i);
                }
            }
            cout << "\nThe log of the number is: " << z / 2.303;
        }
    }
    return 0;
}