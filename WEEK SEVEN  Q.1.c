#include <stdio.h>

int main() {
    FILE *fp;
    char title[100];

    printf("Enter book title: ");
    scanf(" %[^\n]", title);

    // "a" = append, does NOT delete old records
    fp = fopen("C:\\Users\\PINCHEZ\\OneDrive\\Desktop\\FILE\\borrowed_books.txt", "a");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(fp, "%s\n", title);
    fclose(fp);

    printf("Book title successfully stored.\n");
    return 0;
}