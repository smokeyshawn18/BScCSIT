using System;
 
class Person
{
    public string Name;
    public int Age;
 
    public Person(string name, int age)
    {
        Name = name;
        Age = age;
    }
 
    public virtual void Display()
    {
        Console.WriteLine("Name: " + Name);
        Console.WriteLine("Age : " + Age);
    }
}
 
class Student : Person
{
    public int RollNo;
    public string Course;
 
    // Using base keyword to call base class constructor
    public Student(string name, int age, int rollNo, string course)
        : base(name, age)
    {
        RollNo = rollNo;
        Course = course;
    }
 
    public override void Display()
    {
        base.Display();   // call base class method
        Console.WriteLine("Roll No: " + RollNo);
        Console.WriteLine("Course : " + Course);
    }
}
 
class Program
{
    static void Main(string[] args)
    {
        Console.WriteLine("Shudarsan Paudel");
        Student s = new Student("Ram", 20, 101, "BCA");
        s.Display();
    }
}