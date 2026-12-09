#include <stdio.h>
#include <math.h>
#define ROWS 21
#define COLS 61
double getY(int choice, double x, double a, double b, double c)
 {
 switch (choice) {
     case 1: return a * x + b;
      case 2: return a * x * x + b * x + c;
       case 3: return a * sin(x);
        case 4: return a * cos(x);
         default: return 0;
          }
           }

    int main(void) {
     int choice, i, j, row, col, again;
     double a = 1, b = 0, c = 0;
     double xmin, xmax, step, x, y, ymin, ymax;
     char graph[ROWS][COLS];

     do {
      printf("\n--- GRAPH CALCULATOR ---\n");
      printf("1. Linear  2. Quadratic  3. Sine  4. Cosine\n");
      printf("Enter choice: ");
      if (scanf("%d", &choice) != 1 || choice < 1 || choice > 4) {
          printf("Invalid choice.\n");
          return 1;
    }

     if (choice == 1) {
         printf("Enter slope and intercept: ");
         scanf("%lf%lf", &a, &b);
    } else if (choice == 2) {
     printf("Enter coefficients a, b and c: ");
     scanf("%lf%lf%lf", &a, &b, &c);
     } else {
     printf("Enter amplitude: ");
     scanf("%lf", &a);
     }

     printf("Enter x minimum, maximum and step: ");
     scanf("%lf%lf%lf", &xmin, &xmax, &step);
     if (step <= 0 || xmin >= xmax) {
         printf("Invalid range or step size.\n");
         return 1;
    }
    ymin = 1e9;
    ymax = -1e9;
    for (x = xmin; x <= xmax + step / 2; x += step) {
        y = getY(choice, x, a, b, c);
        if (y < ymin) ymin = y;
        if (y > ymax) ymax = y;
    }
     if (fabs(ymax - ymin) < 1e-9) {
      ymax += 1; ymin -= 1;
    }

     for (i = 0; i < ROWS; i++)
       for (j = 0; j < COLS; j++) graph[i][j] = ' ';/* Draw coordinate axes through the centre. */
       for (j = 0; j < COLS; j++) graph[ROWS / 2][j] = '-';
       for (i = 0; i < ROWS; i++) graph[i][COLS / 2] = '|';
       graph[ROWS / 2][COLS / 2] = '+';

       for (x = xmin; x <= xmax + step / 2; x += step) {
           y = getY(choice, x, a, b, c);
           col = (int)((x - xmin) / (xmax - xmin) * (COLS - 1));
           row = (int)((ymax - y) / (ymax - ymin) * (ROWS - 1));
           if (row >= 0 && row < ROWS && col >= 0 && col < COLS) graph[row][col] = '*';
           }

           printf("\nGraph (* represents the function):\n");
           for (i = 0; i < ROWS; i++) {
              for (j = 0; j < COLS; j++) putchar(graph[i][j]);
              putchar('\n');
            }
            printf("\nPlot another graph? (1=yes, 0=no): ");
            scanf("%d", &again);
        } while (again == 1);

        printf("Thank you for using Graph Calculator!\n");
        return 0;
}
