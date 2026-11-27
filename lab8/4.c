#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 20 // Размер поля
#define EMPTY '.'
#define TREE  'T'
#define FIRE  't'
#define WATER '~'

// Выделение памяти
char** create_grid(int rows, int cols) {
    char** grid = (char**)malloc(rows * sizeof(char*)); // Выделение памяти на строки
    for (int i = 0; i < rows; i++) {  // Проход по строкам
        grid[i] = (char*)malloc(cols * sizeof(char));   // Выделение памяти под ячейки каждой строки
    }
    return grid; // Указатель на созданный массив
}

// Освобождение памяти
void free_grid(char** grid, int rows) {
    for (int i = 0; i < rows; i++) { // Проход по строкам
        free(grid[i]); // Освобождаем память строк
    }
    free(grid); // Освобождаем память массива указателей
}

int main() {
    int ticks = 20; //Количество тиков
    int burned_count = 0; // Счетчик сгоревших деревьев
    srand(time(NULL)); // Инициализируем генератор случайных чисел временем
    int prob = 40 + rand() % 51; //Вероятность поджога
    struct timespec delay = {0, 150000000L}; //Задержка между кадрами

    char** curr = create_grid(SIZE, SIZE); // Память под текущий кадр
    char** next = create_grid(SIZE, SIZE); // Память под следующий кадр

    // Заполняем стартовое поле случайным образом
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            int r = rand() % 100; 
            if (r < 15) { // С вероятностью 15% вода
                curr[i][j] = WATER;
            } else if (r < 85) { // С вероятностью 70% дерево
                curr[i][j] = TREE;
            } else { // С вероятностью 15% пустое место
                curr[i][j] = EMPTY;
            }
        }
    }

    curr[SIZE / 2][SIZE / 2] = FIRE; // Поджигаем дерево в центре поля

    printf("\033[?25l");

    // Главный цикл симуляции по тикам
    for (int t = 0; t < ticks; t++) {
        printf("\033[H\033[J"); // Переводим курсор в верхний левый угол и очищаем экран
        printf("Тик %d | Всего сгорело деревьев: %d\n\n", t, burned_count);

        // Печатаем текущий кадр на экран
        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                printf("%c ", curr[i][j]);
            }
            printf("\n");
        }

        fflush(stdout); //Вывод кадра без задержек
        nanosleep(&delay, NULL); // Пауза

        // Рассчитываем состояние клеток для следующего кадра
        for (int i = 0; i < SIZE; i++) {
            for (int j = 0; j < SIZE; j++) {
                if (curr[i][j] == FIRE) {
                    next[i][j] = EMPTY;
                    burned_count++;
                } 
                else if (curr[i][j] == TREE) {
                    int burning_neighbors = 0;

                    // Проверяем 4 соседние клетки
                    if (i > 0 && curr[i - 1][j] == FIRE) burning_neighbors++;
                    if (i < SIZE - 1 && curr[i + 1][j] == FIRE) burning_neighbors++;
                    if (j > 0 && curr[i][j - 1] == FIRE) burning_neighbors++;
                    if (j < SIZE - 1 && curr[i][j + 1] == FIRE) burning_neighbors++;
                    int caught = 0; // Флаг возгорания дерева
                    int tree_prob = 30 + rand() % 71; //Случайная вероятность от 30 до 100 %
                    // Для каждого горящего соседа отдельно проверяем вероятность поджога
                    for (int k = 0; k < burning_neighbors; k++) {
                        if ((rand() % 100) < tree_prob) {
                            caught = 1; // Дерево загорается
                            break;
                        }
                    }

                    next[i][j] = caught ? FIRE : TREE;  // Если загорелось — ставим огонь, иначе оставляем дерево
                } 
                else {
                    next[i][j] = curr[i][j];
                }
            }
        }


        char** temp = curr; // Сохраняем адрес текущего кадра
        curr = next; // Новый кадр становится текущим
        next = temp; // Старый кадр будет перезаписан на следующем шаге
    }

    printf("\033[?25h"); //вывод курсора
    printf("\nВсего сгорело: %d\n", burned_count);
    // Освобождаем память
    free_grid(curr, SIZE);
    free_grid(next, SIZE);

    return 0;
}
