#include <iostream>

double mySqrt(double x) 
{
    if (x <= 0)
    {
        return 0;
    }
    double r = x;
    for (int i = 0; i < 20; i++)
    {
        r = (r + x / r) / 2;
    } 
    return r;
}

class Equation
{
public:
    virtual void solve() = 0;
    virtual ~Equation() {}
};

class LinearEquation : public Equation 
{
public:
    double a, b;

    LinearEquation(double a, double b) 
    {
        this->a = a;
        this->b = b;
    }

    void solve() 
    {
        if (a == 0) 
        {
            if (b == 0)
            {
                std::cout << "Infinite solutions\n";
            }
                
            else
            {
                std::cout << "No solutions\n";
            }
                
        }
        else 
        {
            double x = -b / a;
            std::cout << "x = " << x << std::endl;
        }
    }
};

class QuadraticEquation : public Equation 
{
public:
    double a, b, c;

    QuadraticEquation(double a, double b, double c) 
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }

    void solve() 
    {
        double D = b * b - 4 * a * c;

        if (D > 0) 
        {
            double s = mySqrt(D);
            double x1 = (-b + s) / (2 * a);
            double x2 = (-b - s) / (2 * a);
            std::cout << "x1 = " << x1 << ", x2 = " << x2 << std::endl;
        }
        else if (D == 0) 
        {
            double x = -b / (2 * a);
            std::cout << "x = " << x << std::endl;
        }
        else 
        {
            std::cout << "No real roots\n";
        }
    }
};

int main() {
    Equation* e1 = new LinearEquation(1, 2);
    Equation* e2 = new QuadraticEquation(1, -2, 3);

    e1->solve();
    e2->solve();

    delete e1;
    delete e2;

    return 0;
}