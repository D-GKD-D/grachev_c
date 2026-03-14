#include <stdio.h>

int main() {
    printf("Введите число: ");
    int num;
    scanf("%d", &num); 
    if (num == 0) {
        printf("Вы ввели ноль.\n");
        return 0;
    }
    if (num % 2 == 0) {
        printf("Число %d является четным.\n", num);
    } else {
        printf("Число %d является нечетным.\n", num);

    }
    if (num % 3 == 0) {
        printf("Число %d делится на 3.\n", num);
    } else {
        printf("Число %d не делится на 3.\n", num);
    }
    if (num % 5 == 0) {
        printf("Число %d делится на 5.\n", num);

}   else {
        printf("Число %d не делится на 5.\n", num);
    }
    return 0;
}