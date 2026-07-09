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

    int calculate(int right, char op)
    {
        if (op == '+')
        {
            memory = memory + right;
        }
        else if (op == '-')
        {
            memory = memory - right;
        }
        else if (op == '*')
        {
            memory = memory * right;
        }
        else if (op == '/')
        {
            if (right == 0)
            {
                std::cout << "You cannot divide by 0\n";
                return memory;
            }

            memory = memory / right;
        }

        return memory;
    }

    int calculate(int left, int right, char op)
    {
        if (op == '+')
        {
            return left + right;
        }
        else if (op == '-')
        {
            return left - right;
        }
        else if (op == '*')
        {
            return left * right;
        }
        else if (op == '/')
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

private:
    int memory = 0;
};

int main()
{
    Calculator calc1;

    calc1.setStartValue(999);

    std::cout << calc1.calculate(5, '+') << '\n';
    std::cout << calc1.calculate(2, '*') << '\n';
    std::cout << calc1.calculate(8, '-') << '\n';
    std::cout << calc1.calculate(2, '/') << '\n';

    std::cout << calc1.calculate(6, 2, '+') << '\n';
    std::cout << calc1.calculate(15, 5, '-') << '\n';
    std::cout << calc1.calculate(123, 5, '*') << '\n';
    std::cout << calc1.calculate(10, 5, '/') << '\n';

    Calculator calc2 = 25;

    std::cout << calc2.calculate(10, '-') << '\n';

    return 0;
}