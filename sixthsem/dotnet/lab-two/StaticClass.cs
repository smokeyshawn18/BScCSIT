using System;

static class MathHelper
{
    public static int Square(int n) => n * n;
    public static int Cube(int n) => n * n * n;
}

class Program3
{
    static void Main()
    {
         Console.WriteLine("Shudarsan Paudel");
        Console.WriteLine($"Square of 4: {MathHelper.Square(4)}");
        Console.WriteLine($"Cube of 3: {MathHelper.Cube(3)}");

        // MathHelper obj = new MathHelper(); // Error: cannot instantiate a static class
    }
}