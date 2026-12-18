#include <stdio.h>
#include <asphalt.h>

/* colour of each logo line: 6 cyan, 4 blue, 8 grey, 7 white */
char pal[24] = "66666666644444444487";

void row(char *label, int key) {
    char buf[160];
    if (as_info(key, buf, 160) < 0) {
        printf("%s: N/A\n", label);
    } else {
        printf("%s: %s\n", label, buf);
    }
}

int main(void) {
    char logo[1025];
    int n = as_read("logo.txt", logo, 1024);
    int color;
    int i;
    int line;

    if (n > 0) {
        line = 0;
        as_color(pal[0] - '0');
        for (i = 0; i < n; i++) {
            putchar(logo[i]);
            if (logo[i] == '\n') {
                line++;
                if (pal[line] != 0) {
                    as_color(pal[line] - '0');
                }
            }
        }
        as_color(0);
    } else {
        as_color(6);
        puts("=== ASPHALT OS ===");
        as_color(0);
    }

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
