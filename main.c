#include <stdio.h>
#include <string.h>

void edit_line(char* buf, int current_line) {
    for (int i = 0; i < current_line; i++) {
        buf = strchr(buf, '\n') + 1;
    }

    char* line_end = strchr(buf, '\n');
    char saved[1024] = { 0 };
    strcpy(saved, line_end);
    scanf("%s", buf);
    strcpy(buf + strlen(buf), saved);
}

int main(int argc, char* argv[]) {
    FILE* f = fopen(argv[1], "r");
    char buf[1024] = {0};
    fread(buf, 1024, 1, f);
    fclose(f);
    printf("Contents:\n%s\n", buf);
    int current_line = 0;
    scanf("%d", &current_line);
    edit_line(buf, current_line);
    f = fopen(argv[1], "w");
    fwrite(buf, strlen(buf), 1, f);
    fclose(f);

    return 0;
}
