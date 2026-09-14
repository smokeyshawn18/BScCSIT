using System;
 
class Animal
{
    public virtual void Speak()
    {
        Console.WriteLine("Animal makes a sound");
    }
}
 
class Dog : Animal
{
    public override void Speak()
    {
        Console.WriteLine("Dog barks");
    }
}
 
class Cat : Animal
{
    public override void Speak()
    {
        Console.WriteLine("Cat meows");
    }
}
 
class Program
{
    

    static void Main(string[] args)
    
    {
        Animal a1 = new Dog();
        Animal a2 = new Cat();
 Console.WriteLine("Shudarsan Paudel");
        a1.Speak();   // Output: Dog barks
        a2.Speak();   // Output: Cat meows
    }
}