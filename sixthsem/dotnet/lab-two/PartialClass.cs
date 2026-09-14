using System;

partial class Employee
{
    public string Name = "";
    public double Salary;

    public void ShowName()
    {
        Console.WriteLine($"Employee Name: {Name}");
    }

    public void ShowSalary()
    {
        Console.WriteLine($"Salary: {Salary}");
    }
}

class Program6
{
    static void Main()
    {
         Console.WriteLine("Shudarsan Paudel");
        Employee employee = new Employee();

        employee.Name = "Sita";
        employee.Salary = 55000;

        employee.ShowName();
        employee.ShowSalary();
    }
}