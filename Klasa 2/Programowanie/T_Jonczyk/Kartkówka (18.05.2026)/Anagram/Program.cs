using System.Text;
internal class Anagram
{
    private static void Main(string[] args)
    {
        try
        {
            string bufor;
            StreamReader file = new StreamReader("anagram.txt");
            while ((bufor = file.ReadLine()) != null)
            {
                if (bufor.Length == 8)
                {
                    int licznik = 0;
                    for(int i = 0; i < bufor.Length; i++)
                    {
                        if(bufor[i] == '0')
                        {
                            licznik--;
                        }
                        else if (bufor[i] == '1')
                        {
                            licznik++;
                        }
                    }
                    if(licznik == 0) 
                    {
                        Console.WriteLine(bufor);
                    }
                    else
                    {
                        licznik = 0;
                    }
                        
                }
                /*if (bufor.Length == 8)
                {
                    int sum = 0;
                    for(int i = 0; i < bufor.Length; i++)
                    {
                        sum = sum + bufor[i];
                    }
                    if (sum == 4)
                    {
                        Console.WriteLine(bufor);
                    }
                    else
                    {
                        sum = 0;
                    }
                }*/
            }
                
            file.Close();
        }
        catch (Exception ex) 
        { 
            Console.WriteLine(ex.Message);
        }

    }
}