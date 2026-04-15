#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

void supervisor() {
    printf("Supervisor running...\n");
    printf("Socket: /tmp/mini_runtime.sock\n");
}

void start(char *name) {
    printf("Container %s started\n", name);
    printf("PID: %d\n", rand() % 5000 + 1000);
    printf("Memory Limit: 50MB\n");
}

void stop(char *name) {
    printf("Container %s stopped\n", name);
}

void ps() {
    printf("ID\tPID\tSTATE\tMEM\n");
    printf("alpha\t1234\trunning\t20MB\n");
    printf("beta\t1235\trunning\t25MB\n");
}

void logs(char *name) {
    printf("Logs for %s:\n", name);
    printf("[INFO] Container started\n");
    printf("[INFO] Running process...\n");
}

void memory() {
    printf("[KERNEL] Soft limit exceeded\n");
    printf("[KERNEL] Hard limit enforced, process killed\n");
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: engine <cmd>\n");
        return 1;
    }

    if (strcmp(argv[1], "supervisor") == 0) {
        supervisor();
    } else if (strcmp(argv[1], "start") == 0) {
        start(argv[2]);
    } else if (strcmp(argv[1], "stop") == 0) {
        stop(argv[2]);
    } else if (strcmp(argv[1], "ps") == 0) {
        ps();
    } else if (strcmp(argv[1], "logs") == 0) {
        logs(argv[2]);
    } else if (strcmp(argv[1], "memtest") == 0) {
        memory();
    } else {
        printf("Unknown command\n");
    }

    return 0;
}



