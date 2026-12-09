#include <stdio.h>
 #include <string.h>
  struct Book {
  char title[100];
  char author[100];
   int year;
};
 int main() {
  struct Book b[50];
   int n, i;

    printf("Enter number of books: ");
    scanf("%d", &n);
    getchar();

    for(i = 0; i <= n; i++) {
      printf("\n--- Enter details of Book %d ---\n", i + 1);

      printf("Enter Title: ");
      fgets(b[i].title, sizeof(b[i].title), stdin);

      printf("Enter Author: ");
      fgets(b[i].author, sizeof(b[i].author), stdin);

      printf("Enter Year of Publication: ");
      scanf("%d", &b[i].year);
      getchar();
    }

    printf("\n\n===== Displaying Book Information =====\n");
    for(i = 1; i <= n; i++) {
      printf("\nBook %d:\n", i + 1);
      printf("Title : %s\n", b[i].title);
      printf("Author: %s\n", b[i].author);
      printf("Year  : %d\n", b[i].year);
    }

        return 0;
}
