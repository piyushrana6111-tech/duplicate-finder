#include <stdio.h>

#define CHUNK_SIZE 4096

int main(int argc, char *argv[])
{
    if (argc != 2) {
        printf("Usage: reader <file>\n");
        return 1;
    }

    FILE *fp = fopen(argv[1], "rb");
    if (fp == NULL) {
        printf("Error: cannot open %s\n", argv[1]);
        return 1;
    }

    unsigned char buffer[CHUNK_SIZE];
    unsigned long long total = 0;
    int chnk_cntr = 0;
    size_t n;

    while ((n = fread(buffer, 1, CHUNK_SIZE, fp)) > 0) {
        total += n;
        chnk_cntr++;
    }

    fclose(fp);
    printf("%llu bytes in %d chunks\n", total, chnk_cntr);
    return 0;
}