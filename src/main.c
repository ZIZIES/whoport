#include <stdio.h>
#include <stdbool.h>

// 1 - bad args

void usage() {
    fprintf(stderr, "");
}

int main(int argc, char **argv[]) {
    bool kill = FALSE;
    char port[16];

    if ( !(argc == 2 || argc == 3) ) {
        usage;
        return 1;
    }
    if ( strcmp("-k", argv[1]) == 0 ) {
        kill = TRUE;
    }
}