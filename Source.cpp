#include <iostream>

class Calculator
{
public:
    Calculator()
    {
    }

    Calculator(int startValue)
    {
        memory = startValue;
    }

    void setStartValue(int start)
    {
        memory = start;
    }

    Calculator& calculate(const int& value, const char& operation)
    {
        if (operation == '+')
        {
            memory = memory + value;
        }
        else if (operation == '-')
        {
            memory = memory - value;
        }
        else if (operation == '*')
        {
            memory = memory * value;
        }
        else if (operation == '/')
        {
            if (value == 0)
            {
                std::cout << "You cannot divide by 0\n";
                return *this;
            }

            memory = memory / value;
        }

        return *this;
    }

    static int calculate(
        const int& left,
        const int& right,
        const char& operation)
    {
        if (operation == '+')
        {
            return left + right;
        }
        else if (operation == '-')
        {
            return left - right;
        }
        else if (operation == '*')
        {
            return left * right;
        }
        else if (operation == '/')
        {
            if (right == 0)
            {
                std::cout << "You cannot divide by 0\n";
                return 0;
            }

            return left / right;
        }

        return 0;
    }

    int GetCurrentValue() const
    {
        return memory;
    }

private:
    int memory = 0;
};

int main()
{
    Calculator calc1;

    calc1.setStartValue(999);

    calc1
        .calculate(5, '+')
        .calculate(2, '*')
        .calculate(8, '-')
        .calculate(2, '/');

    std::cout << calc1.GetCurrentValue() << '\n';

    std::cout << Calculator::calculate(6, 2, '+') << '\n';
    std::cout << Calculator::calculate(15, 5, '-') << '\n';
    std::cout << Calculator::calculate(123, 5, '*') << '\n';
    std::cout << Calculator::calculate(10, 5, '/') << '\n';

    Calculator calc2 = 25;

    calc2.calculate(10, '-');

    std::cout << calc2.GetCurrentValue() << '\n';

    return 0;
}