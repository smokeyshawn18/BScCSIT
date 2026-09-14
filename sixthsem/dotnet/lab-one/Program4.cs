

class Calculator
{
    // Overloaded methods
    public int Add(int a, int b)
    {
        return a + b;
    }
 
    public int Add(int a, int b, int c)
    {
        return a + b + c;
    }
 
    public double Add(double a, double b)
    {
        return a + b;
    }
}
 
class Program
{
    static void Main(string[] args)
    {
                  Console.WriteLine("Shudarsan Paudel");
        Calculator calc = new Calculator();
 
        Console.WriteLine("Add(5, 10) = " + calc.Add(5, 10));
        Console.WriteLine("Add(5, 10, 15) = " + calc.Add(5, 10, 15));
        Console.WriteLine("Add(5.5, 10.2) = " + calc.Add(5.5, 10.2));
    }
}