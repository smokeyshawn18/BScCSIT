using System;

abstract class Shape
{
    public abstract double Area();       // abstract method (no body)
    public void ShowType()               // regular method
    {
        Console.WriteLine("This is a shape.");
    }
}

class Circle : Shape
{
    public double Radius;
    public Circle(double radius) => Radius = radius;

    public override double Area()
    {
        return Math.PI * Radius * Radius;
    }
}

class Program1
{
    static void Main()
    {
        Console.WriteLine("Shudarsan Paudel");
        Circle c = new Circle(5);
        c.ShowType();
        Console.WriteLine($"Area: {c.Area():F2}");

        // Shape s = new Shape(); // Error: cannot instantiate an abstract class
    }
}