using System;

class Student
{
    public string Name = "";
    public int Roll;

    public void Display()
    {
        Console.WriteLine($"Roll No: {Roll}, Name: {Name}");
    }
}

class Program
{
    static void Main()
    {
        Console.WriteLine("Shudarsan Paudel");

        Student s1 = new Student();

        s1.Name = "Aarav";
        s1.Roll = 1;

        s1.Display();
    }
}