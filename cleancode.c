#include <stdio.h>

int main()
{
     int a[3][3] = {
         {50, 60, 70},
         {80, 90, 100},
         {30, 40, 50}};

     char n[3][10] = {"Ali", "Bob", "Cat"};
     int i, j, s;
     float avg;

     // Calculate average and grade for each student
     for (i = 0; i < 3; i++)
     {
          s = 0;
          for (j = 0; j < 3; j++)
          {
               s += a[i][j];
          }

          avg = s / 3.0;

          if (avg >= 80)
               printf("%s Grade A | Avg = %.2f\n", n[i], avg);
          else if (avg >= 60)
               printf("%s Grade B | Avg = %.2f\n", n[i], avg);
          else if (avg >= 40)
               printf("%s Grade C | Avg = %.2f\n", n[i], avg);
          else
               printf("%s Fail | Avg = %.2f\n", n[i], avg);
     }

     // Find the topper
     int max = 0, pos = 0;

     for (i = 0; i < 3; i++)
     {
          s = 0;
          for (j = 0; j < 3; j++)
          {
               s += a[i][j];
          }

          if (s > max)
          {
               max = s;
               pos = i;
          }
     }

     printf("\nTopper: %s with total %d\n", n[pos], max);

     return 0;
}
