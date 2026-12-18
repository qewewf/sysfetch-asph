#include <stdio.h>
#include <asphalt.h>

void row(char *label, int key) {
    char buf[160];
    if (as_info(key, buf, 160) < 0) {
        printf("%s: N/A\n", label);
    } else {
        printf("%s: %s\n", label, buf);
    }
}

int main(void) {
    char logo[513];
    int n = as_read("logo.txt", logo, 512);
    int color;

    as_color(6);
    if (n > 0) {
        logo[n] = 0;
        puts(logo);
    } else {
        puts("=== ASPHALT OS ===");
    }
    as_color(0);

    row("OS", 0);
    row("Version", 1);
    row("Kernel", 2);
    row("Uptime", 3);
    row("CPU", 5);
    row("RAM", 4);
    row("Disk", 12);
    row("AFS", 9);
    row("Screen", 6);
    row("Network", 10);
    row("Layout", 11);

    for (color = 1; color <= 8; color++) {
        as_color(color);
        printf("  ||||  ||||  ||||\n");
    }
    as_color(0);
    return 0;
}
