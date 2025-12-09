#include <stdio.h>
#include <string.h>

int main() {
    char input_str[10];
    scanf("%s", input_str);
    
    if (strcmp(input_str, "404") != 0) {
        printf("Found\n");
    } else {
        printf("Not Found\n");
    }

    return 0;
}

