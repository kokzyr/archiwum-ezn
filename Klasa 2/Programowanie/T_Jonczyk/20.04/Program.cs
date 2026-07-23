using System;
class HelloWorld {
  static void Main() {
    int[,] tablicaLiczb = new int[2,3]{{1,2,3},
                                        {4,5,6}};

    int[][] postrzepiona = new int[2][];
    postrzepiona[0] = new int[]{1,2,3};
    postrzepiona[1] = new int[]{1};

    for(int i = 0; i < postrzepiona.Length; i++)
    {
        for(int j = 0; j < postrzepiona[i].Length; j++)
        {
            Console.Write(postrzepiona[i][j] + " ");
        }
        Console.WriteLine();   
    }

    Random r = new Random();
    int x = r.Next(1, 7);
    //int x = r.Next(6);
    
  }
}