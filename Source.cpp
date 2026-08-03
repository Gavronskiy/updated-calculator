#include <iostream>
#include <stdexcept>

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
                throw std::domain_error("Division by zero");
            }

            memory = memory / value;
        }
        else
        {
            throw std::invalid_argument("Invalid operation");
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
                throw std::domain_error("Division by zero");
            }

            return left / right;
        }

        throw std::invalid_argument("Invalid operation");
    }

    Calculator& operator+(int value)
    {
        return calculate(value, '+');
    }

    Calculator& operator-(int value)
    {
        return calculate(value, '-');
    }

    Calculator& operator*(int value)
    {
        return calculate(value, '*');
    }

    Calculator& operator/(int value)
    {
        return calculate(value, '/');
    }

    Calculator& operator+=(int value)
    {
        return calculate(value, '+');
    }

    Calculator& operator-=(int value)
    {
        return calculate(value, '-');
    }

    Calculator& operator*=(int value)
    {
        return calculate(value, '*');
    }

    Calculator& operator/=(int value)
    {
        return calculate(value, '/');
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
    try
    {
        Calculator calc1;

        calc1.setStartValue(999);

        calc1
            .calculate(5, '+')
            .calculate(2, '*')
            .calculate(8, '-')
            .calculate(2, '/');

        std::cout << calc1.GetCurrentValue() << '\n';

        Calculator calc2 = 25;

        calc2 + 5;
        calc2 *= 2;
        calc2 -= 10;
        calc2 /= 4;

        std::cout << calc2.GetCurrentValue() << '\n';

        Calculator obj = 100;

        obj + 5 * 10;

        std::cout << obj.GetCurrentValue() << '\n';
    }
    catch (const std::exception& exception)
    {
        std::cout << "Error: "
            << exception.what()
            << '\n';
    }

    try
    {
        Calculator invalidDivision = 10;
        invalidDivision.calculate(0, '/');
    }
    catch (const std::exception& exception)
    {
        std::cout << "Error: "
            << exception.what()
            << '\n';
    }

    try
    {
        Calculator::calculate(10, 5, '%');
    }
    catch (const std::exception& exception)
    {
        std::cout << "Error: "
            << exception.what()
            << '\n';
    }

    return 0;
}