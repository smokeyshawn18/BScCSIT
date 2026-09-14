using System;

sealed class Calculator
{
    public int Add(int a, int b) => a + b;
}

// class ScientificCalculator : Calculator {}  // Error: cannot derive from sealed class

class Program2
{
    static void Main()
    {
         Console.WriteLine("Shudarsan Paudel");
        Calculator calc = new Calculator();
        Console.WriteLine($"Sum: {calc.Add(10, 20)}");
    }
}