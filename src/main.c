#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// 1 - bad args

void usage(void) {
    fprintf(stderr, "usage: whoport [-k] <port>\n");
}

int main(int argc, char **argv) {
    bool do_kill = false;
    const char *port = NULL;

    if (argc == 2 && strcmp(argv[1], "-k") != 0) {
        port = argv[1];
    } else if (argc == 3 && strcmp(argv[1], "-k") == 0) {
        do_kill = true;
        port = argv[2];
    } else {
        usage();
        return 1;
    }

    printf("%s%s\n", do_kill ? "kill " : "", port);
    return 0;
}