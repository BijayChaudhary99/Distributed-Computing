/*
------------------------------------------------------------
   Parallel Performance Analysis Program
   Author : Bijay Kumar Chaudhary
   Course : Distributed Computing Assignment
   Language : C
------------------------------------------------------------
   Problem:
   Given, Runtime of a serial problem T_serial = n^2  and
   parellelization runtime T_parallel = (n^2 / p) + p + 2

   Here we can Compute Speedup = T_serial / T_parallel
   and for the Compute Efficiency = Speedup / p

   For:
     n = 10, 20, 40, 80, 160, 320
     p = 1, 2, 4, 8, 16, 32, 64, 128

   We need to display results as matrices where rows = p, columns = n
------------------------------------------------------------
*/

#include <stdio.h>

int main()
{
    // defining the input values
    int n_values[] = {10, 20, 40, 80, 160, 320};
    int p_values[] = {1, 2, 4, 8, 16, 32, 64, 128};

    int num_n = 6;
    int num_p = 8;

    // using array to store the results
    double speedup[8][6];
    double efficiency[8][6];

    // for all the combination of n and p we can compute the Speedup and Efficiency
    for (int i = 0; i < num_p; i++)
    {
        int p = p_values[i];
        for (int j = 0; j < num_n; j++)
        {
            int n = n_values[j];
            double T_serial = n * n;
            double T_parallel = (n * n) / (double)p + p + 2;

            speedup[i][j] = T_serial / T_parallel;
            efficiency[i][j] = speedup[i][j] / p;
        }
    }

    // printing the speedup matrics
    printf("\n----------------------------------------------------------------------\n");
    printf("                        SPEEDUP MATRIX                        ");
    printf("\n----------------------------------------------------------------------\n");
    printf("p\\n  |");
    for (int j = 0; j < num_n; j++)
        printf("   n=%-6d", n_values[j]);
    printf("\n---------------------------------------------------------------------\n");

    for (int i = 0; i < num_p; i++)
    {
        printf("%4d |", p_values[i]);
        for (int j = 0; j < num_n; j++)
        {
            printf("  %8.3f", speedup[i][j]);
        }
        printf("\n");
    }

    // agian here priniting the speedup matrics
    printf("\n--------------------------------------------------------------------\n");
    printf("                       EFFICIENCY MATRIX                        ");
    printf("\n--------------------------------------------------------------------\n");
    printf("p\\n  |");
    for (int j = 0; j < num_n; j++)
        printf("   n=%-6d", n_values[j]);
    printf("\n--------------------------------------------------------------------\n");

    for (int i = 0; i < num_p; i++)
    {
        printf("%4d |", p_values[i]);
        for (int j = 0; j < num_n; j++)
        {
            printf("  %8.3f", efficiency[i][j]);
        }
        printf("\n");
    }

    // my observation
    printf("\n--------------------------------------------------------------------\n");
    printf("Observations:\n");
    printf("1. When p increases (n fixed):\n");
    printf("   - I observed speedup increases but after certain points it begins to level off.\n");
    printf("   - As a result, efficiency has been decreases because of added parallel overhead.\n\n");
    printf("2. When n increases (p fixed):\n");
    printf("   - I also noticed that Speedup and efficiency both improve.\n");
    printf("   - in a other way we can say Larger problem sizes benefit more from parallelization.\n");

    return 0;
}