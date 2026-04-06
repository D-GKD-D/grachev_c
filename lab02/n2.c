#include <stdio.h>

struct Student
{
    char name[100];
    int age;
    float average;
};

int main() {
    struct Student studens[5] = {
        {"Данила", 17, 10},
        {"Кирилл", 16, 10.0},
        {"Прохор", 16, 9.0},
        {"Савва", 16, 10.0},
        {"Яна", 17, 1.1},
    };

    int max_index = 0;

    for (int i = 0; i < 5; i++) {
        printf("%s %d %.1f\n", studens[i].name, studens[i].age, studens[i].average);
        if (studens[max_index].average < studens[i].average) {
            max_index = i;
        }
    }

    printf("Максимальный балл: %s %.1f\n", studens[max_index].name, studens[max_index].average);

    return 0;

}