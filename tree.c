#include <stdio.h>
#include <unistd.h>

void tree(int size){
    int i = 0, j = 0, k = 1, n = 0, f = 0, ep = 0;
    int debut =0;

    int espace = size *3;
    int ligne = 4;
   
    if (size > 0)
    {
    
        for ( n = 1; n <= size; n++) // nombre de block supperposé
        {
                debut = espace; 
                for (j = ligne; j > 0; j--)//ligne
                {
                    for (i = espace; i > 0; i--)
                    {
                        my_putchar(' ');
                        
                    }
                    espace--;
                
                    for ( i = 0; i <k; i++)// k nombre de *
                    {
                        my_putchar('*');
                    }
                    k+=2;
                    
                    my_putchar('\n');

                    f=k; //ligne de fin nombre de * la constituant
                    ep=espace; // espace du rebord restant
                }
                espace = debut -ligne +(n+1);
                k -=(2*(n+1));
                ligne++;

        }
        // tron
        if (size % 2 == 0)
        {
            ep++;
        }
            
        for ( i = 0; i < (f/2)+ep-(size/2); i++)
        {
        my_putchar(' ');
        }
        for ( i = 0; i < size; i++)
        {
        my_putchar('|');
        }
    }

    return 0;
}