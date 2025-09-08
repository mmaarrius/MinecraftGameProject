#include <stdio.h>
#include <stdlib.h>

#include "../libchunk/chunk.h"

#define BLOCK_GRASS 1

void print_chunk(char*** chunk, int width, int height, int depth) {
    printf("%d\n%d\n%d\n", width, height, depth);

    for (int x = 0; x < width; x++) { 
        for (int y = height-1; y >= 0; y--) {
            for (int z = 0; z < depth; z++)
                printf("%d ", chunk[x][y][z]);
            printf("\n");
        }
        printf("\n");
    }
}

char*** read_chunk(int* width, int* height, int* depth) {
    scanf("%d%d%d", width, height, depth);
    
    char*** chunk = malloc(*width * sizeof *chunk);
    
    for (int x = 0; x < *width; x++) {
        chunk[x] = malloc(*height * sizeof **chunk);
        for (int y = *height-1; y >= 0; y--) {
            chunk[x][y] = malloc(*depth * sizeof ***chunk);

            for (int z = 0; z < *depth; z++)
                scanf("%hhd", &chunk[x][y][z]);
        }
    }

    return chunk;
}

void practicing(int* x, int*y,int*z, int width, int depth,int num){
   for (int i = 0; i < num; i++) {
        (*x)++;
        if (*x == width) (*z)++;
        *x = *x % width;
        if (*z == depth) (*y)++;
        *z = *z % depth;
    }
}

int main(void) {
    int width=3, height=3, depth=3;
    //char*** chunk = read_chunk(&width, &height, &depth);
    unsigned char *code = malloc(5 * sizeof(*code));
    code[0] = 68; // 01000100  4 +
    code[1] = 197; // 11000101  5 +
    code[2] = 8;  // 00001000  8 +
    code[3] = 65; // 01000001  1 +
    code[4] = 9; // 00001001   9+
    char*** chunk = chunk_decode(code, width, height, depth);
    //nt x = -1,y = 0, z = 0, num = 0;
    //practicing(&x,&y,&z,width,depth,num);
    //printf("%d %d %d", x , y , z);
    print_chunk(chunk, width, height, depth);
    return 0;
}


