#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
} Person;

void add_person() {
    FILE *file = fopen("database.bin", "ab");
    if (file == NULL) {
        printf("Ошибка открытия файла\n");
        return;
    }
    
    Person p;
    printf("Введите имя: ");
    getchar();
    fgets(p.name, sizeof(p.name), stdin);
    p.name[strcspn(p.name, "\n")] = '\0';
    
    printf("Введите возраст: ");
    scanf("%d", &p.age);
    
    fwrite(&p, sizeof(Person), 1, file);
    fclose(file);
    printf("Запись добавлена\n");
}

void show_all() {
    FILE *file = fopen("database.bin", "rb");
    if (file == NULL) {
        printf("База данных пуста или не существует\n");
        return;
    }
    
    Person p;
    int count = 1;
    printf("\n=== Список людей ===\n");
    
    while (fread(&p, sizeof(Person), 1, file) == 1) {
        printf("%d. Имя: %s, Возраст: %d\n", count++, p.name, p.age);
    }
    
    fclose(file);
}

int main() {
    int choice;
    
    do {
        printf("\n=== База данных людей ===\n");
        printf("1. Добавить человека\n");
        printf("2. Показать всех\n");
        printf("3. Выход\n");
        printf("Выберите действие: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                add_person();
                break;
            case 2:
                show_all();
                break;
            case 3:
                printf("До свидания!\n");
                break;
            default:
                printf("Неверный выбор\n");
        }
    } while (choice != 3);
    
    return 0;
}