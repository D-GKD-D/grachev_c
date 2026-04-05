#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    const char *filename = "test.txt";
    
    file = fopen(filename, "rb");
    if (file == NULL) {
        printf("Ошибка: не удалось открыть файл '%s'\n", filename);
        return 1;
    }
    
    fseek(file, 0, SEEK_END);
    
    long file_size = ftell(file);
    
    printf("Файл: %s\n", filename);
    printf("Размер файла: %ld байт\n", file_size);
    
    fclose(file);
    
    return 0;
}