#include <stdio.h>
#include <string.h>

void edit_line(char* buf, int row, int col) {

    for (int i = 0; i < row; i++) {
        buf = strchr(buf, '\n') + 1;
    }
    buf = buf + col;

    char* line_end = strchr(buf, '\n');
    char saved[1024] = { 0 };
    strcpy(saved, line_end);
    printf("Enter the content you want to insert: ");
    scanf("%s", buf);
    strcpy(buf + strlen(buf), saved);
}

int main(int argc, char* argv[]) {
    FILE* f = fopen(argv[1], "r");
    char buf[1024] = {0};
    fread(buf, 1024, 1, f);
    fclose(f);
    printf("Contents:\n%s\n", buf);
    int col = 0;
    int row = 0;
    printf("Enter the row and column: ");
    scanf("%d %d", &col,&row);
    edit_line(buf, col, row);
    f = fopen(argv[1], "w");
    fwrite(buf, strlen(buf), 1, f);
    fclose(f);

    return 0;
}
