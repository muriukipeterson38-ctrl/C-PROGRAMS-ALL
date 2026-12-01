/*
 * results.c
 * Week 7 - Question 2
 * Reads all student records from the binary file results.dat and
 * displays the name and marks of each student.
 *
 * If results.dat does not exist yet, the program creates it with
 * sample records so it can run on its own (no second program needed).
 */
#include <stdio.h>

/* Structure holding one student record */
struct Student
{
    char name[50];
    char regNo[20];
    float totalMarks;
};

/* Creates results.dat with sample records (only used if the file is missing) */
void createSampleFile(void)
{
    struct Student samples[3] = {
        {"Munene Peterson Muriuki", "CS/001/2026", 78.5f},
        {"Jane Wanjiru",            "CS/002/2026", 64.0f},
        {"John Kamau",              "CS/003/2026", 82.25f}
    };

    /* "wb" = write binary */
    FILE *out = fopen("results.dat", "wb");
    if (out != NULL)
    {
        fwrite(samples, sizeof(struct Student), 3, out);
        fclose(out);
        printf("results.dat not found - created it with 3 sample records.\n\n");
    }
}

int main(void)
{
    struct Student s;
    FILE *fp;
    int count = 0;

    /* "rb" = read binary */
    fp = fopen("results.dat", "rb");
    if (fp == NULL)
    {
        /* File is missing: create sample data, then try again */
        createSampleFile();
        fp = fopen("results.dat", "rb");
        if (fp == NULL)
        {
            printf("Error: could not open results.dat\n");
            printf("\nPress Enter to exit...");
            getchar();
            return 1;
        }
    }

    printf("=== Student Examination Results ===\n");
    printf("%-30s %s\n", "Name", "Marks");
    printf("------------------------------------------\n");

    /* fread returns 1 each time a full record is read */
    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        printf("%-30s %.2f\n", s.name, s.totalMarks);
        count++;
    }

    if (count == 0)
    {
        printf("No records found.\n");
    }

    fclose(fp);

    /* Keep the window open so the output can be read */
    printf("\nPress Enter to exit...");
    getchar();
    return 0;
}
