using System;

class Box<T>
{
    private T item;

    public void Add(T value) => item = value;
    public T Get() => item;
}

class Program5
{
    static void Main()
    {
         Console.WriteLine("Shudarsan Paudel");
        Box<int> intBox = new Box<int>();
        intBox.Add(100);
        Console.WriteLine($"Integer Box: {intBox.Get()}");

        Box<string> strBox = new Box<string>();
        strBox.Add("Hello C#");
        Console.WriteLine($"String Box: {strBox.Get()}");
    }
}