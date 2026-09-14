using System;

class OuterClass
{
    public class InnerClass
    {
        public void Display()
        {
            Console.WriteLine("This is the inner (nested) class.");
        }
    }
}

class Program4
{
    static void Main()
    {
         Console.WriteLine("Shudarsan Paudel");
        OuterClass.InnerClass inner = new OuterClass.InnerClass();
        inner.Display();
    }
}