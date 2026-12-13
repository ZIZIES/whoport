#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

// 1 - bad args

void usage(void) {
    fprintf(stderr, "usage: whoport [-k] <port>\n");
}

int main(int argc, char **argv) {
    bool do_kill = false;
    const char *strPort = NULL;

    if (argc == 2 && strcmp(argv[1], "-k") != 0) {
        strPort = argv[1];
    } else if (argc == 3 && strcmp(argv[1], "-k") == 0) {
        do_kill = true;
        strPort = argv[2];
    } else {
        usage();
        return 1;
    }

    char *end;
    long port = strtol(strPort, &end, 10);
    if (end == strPort || *end != '\0' || port < 1 || port > 65535) {
        fprintf(stderr, "bad port: %s\n", strPort);
        return 1;
    }
}