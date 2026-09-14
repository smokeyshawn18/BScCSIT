class Program
{
    static void Main(string[] args)
    {
          Console.WriteLine("Shudarsan Paudel");
     
        // while loop
        Console.WriteLine("Using while loop:");
        int i = 1;
        while (i <= 5)
        {
            Console.WriteLine(i);
            i++;
        }
 
        // do-while loop
        Console.WriteLine("\nUsing do-while loop:");
        int j = 1;
        do
        {
            Console.WriteLine(j);
            j++;
        } while (j <= 5);
    }
}