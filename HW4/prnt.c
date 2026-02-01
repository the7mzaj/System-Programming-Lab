#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fptr;
    char *filename;
    int ch;

    /* allocate space dynamically for the file name */
    filename = (char *)malloc(strlen(argv[0]) + 3);

    /* make sure allocation didn't fail*/
    if (filename == NULL) {
        fprintf(stderr, "failed to allocate memory\n");
        return 1;
    }

    strcpy(filename, argv[0]);
    strcat(filename, ".c");

    fptr = fopen(filename, "r");
    if (fptr == NULL) {
        perror("couldn't open file");
        free(filename);
        return 1;
    }

    /* if I reach here, the file everything succeed and I can start reading */
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch);
    }

    fclose(fptr);
    free(filename);

    return 0;
}
