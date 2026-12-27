#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char line[128];
    if (!fgets(line, sizeof line, stdin) ||
        (!strchr(line, '\n') && !feof(stdin))) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    char *cursor = line;
    int rgb[3];
    for (int i = 0; i < 3; i++) {
        char *end;
        errno = 0;
        long value = strtol(cursor, &end, 10);
        if (end == cursor || errno == ERANGE || value < 0 || value > 255 ||
            (*end != '\0' && !isspace((unsigned char)*end))) {
            fprintf(stderr, "Invalid input\n");
            return 1;
        }
        rgb[i] = (int)value;
        cursor = end;
    }
    while (isspace((unsigned char)*cursor)) cursor++;
    if (*cursor != '\0') {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    // Integer weights approximate 0.299 R + 0.587 G + 0.114 B.
    int gray = (299 * rgb[0] + 587 * rgb[1] + 114 * rgb[2] + 500) / 1000;
    printf("Grayscale: %d\n", gray);
    return 0;
}
