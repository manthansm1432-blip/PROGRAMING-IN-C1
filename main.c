#include <stdio.h>
 int main() {
  char first[50], last[50], full[120];
   int i = 0, j = 0, length = 0;

   printf("Enter First Name: ");
   scanf("%s", first);

   printf("Enter Last Name: ");
   scanf("%s", last);

    while (first[i] != '\0') {
        full[length++] = first[i++];
    }

    full[length++] = ' ';

     i = 0;
     while (last[i] != '\0') {
        full[length++] = last[i++];
    }

    full[length] = '\0';

    int count = 0;
    while (full[count] != '\0') {
        count++;
    }

    printf("\nFull Name: %s\n", full);
    printf("Length of Full Name: %d\n", count);

     if (count > 20)
     printf("Warning: Name too long for screen!\n");
    else
    printf("Name fits on screen.\n");
    return 0;
}
