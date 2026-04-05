#include <stdio.h>

int main() {
    FILE *file;
    int ch;
    
    file = fopen("test.txt", "r");
    if (file == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }
    
    while ((ch = getc(file)) != EOF) {
        putchar(ch);
    }
    
    if (feof(file)) {
        printf("\nДостигнут конец файла\n");
    }
    
    if (ferror(file)) {
        printf("Произошла ошибка при чтении файла\n");
    }
    
    fclose(file);
    return 0;
}