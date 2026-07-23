/*
algorytmy na test:
Silnia
Slabnia
czy Pierwsza
czy Dodatnia
Potęga
Pierwiastek
Fibonachi
Euhides
*/ 


//GMAIL PANA PROFESORA OD PROGRAMOWANIA:
//tomasz.jonczyk.edu@gmail.com


#include <stdio.h>

//PEŁNY KWADRAT
int main()
{
    int n = 5;
    for(int i = 1; i <= n*n; i++)
    {
        if(i % 5 == 0)
        {
                printf("■");
                printf(" \n");
        }
        else
        {
            printf("■");
        }
    }

//PUSTY KWADRAT
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i == 1 || i == n || j == 1 || j == n)
            {
            printf("■");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n"); 
    }

//SZACHOWNICA
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
           if((i % 2 == 0 && j % 2 == 0)|| (i % 2 == 1 && j % 2 == 1))
           {
                printf("■");
           }
           else
           {
                printf(" ");
           }
        }
        printf("\n"); 
    }
    
//PRZEKĄTNA OD LEWEGO GÓRNEGO ROGU DO PRAWEGO DOLNEGO ROGU
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i == j)
            {
                printf("■");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n"); 
    }    

//PRZEKĄTNA OD PRAWEGO GÓRNEGO ROGU DO LEWEGO DOLNEGO ROKU
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i == n - j + 1)
            {
                printf("■");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n"); 
    }    

//TRÓJKĄT
        printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("■");
        }
        for(int j = n - i;j >= i; j--)
        {
                printf(" ");
        }
            
        printf("\n"); 
    }  

//TRÓJKĄT ODWRÓCONY
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = n-1; j >= i; j--)
        {
            printf(" ");
        }
        for(int j = 1;j <= i; j++)
        {
                printf("■");
        }
            
        printf("\n"); 
    }     

//ZAD 1
    printf("\n");
    int z = 0;
    for(int i = 1; i <= n; i++)
    {

        for(int j = 1; j <= i; j++)
        {
                z++;
                printf("%d ",z);
        }
        printf(" ");
    
        printf("\n"); 
    } 

//OWRÓCONE ZAD 1
    printf("\n");
    int x = 16;
    for(int i = 1; i <= n; i++)
    {

        for(int j = i; j >= 1; j--)
        {
                x--;
                printf("%d ",x);
        }
        printf(" ");
    
        printf("\n"); 
    } 
//ZAD 1 PARZYSTE
    printf("\n");
    int f = 2;
    for(int i = n; i >= 1; i--)
    {

        for(int j = i; j >= 1; j--)
        {
                
                printf("%d ",f);
                f+= 2;
        }
        printf(" ");
    
        printf("\n"); 
    } 
}