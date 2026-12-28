#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp, *out;
    char line[500];
    int len, lineNo = 0;
    int longest = 0, shortest = 9999;
    int longLine = 0, shortLine = 0;

    fp = fopen("input.txt", "r");

    if (fp == NULL) {
        printf("File not found!");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        lineNo++;

        len = strlen(line);

        if (len > 0 && line[len - 1] == '\n') {
            len--;
        }

        if (len > longest) {
            longest = len;
            longLine = lineNo;
        }

        if (len < shortest) {
            shortest = len;
            shortLine = lineNo;
        }
    }

    fclose(fp);

    out = fopen("summary.txt", "w");

    if (out == NULL) {
        printf("Cannot create summary file!");
        return 1;
    }

    if (lineNo == 0) {
        fprintf(out, "The input file is empty.\n");
    } else {
        fprintf(out, "Longest Line:\n");
        fprintf(out, "Line Number: %d\n", longLine);
        fprintf(out, "Character Count: %d\n", longest);

        fprintf(out, "\nShortest Line:\n");
        fprintf(out, "Line Number: %d\n", shortLine);
        fprintf(out, "Character Count: %d\n", shortest);
    }

    fclose(out);

    printf("Summary generated successfully!");

    return 0;
}
