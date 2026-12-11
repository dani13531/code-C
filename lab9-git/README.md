# Лабораторная работа 9 - GIT
## Оценка 3



![alt text](photo/image-1.png)

Создание ветки main-9, добавление файла README.md в индекс и фиксация изменений (коммит) в Git.

![alt text](photo/image-2.png)

Добавление файла sort.c, создание коммита и индексация последующих изменений в ветке main-9.

![alt text](photo/image.png)

Шаг 15 - После добавления сортировки, комментария и удаления комментария

![alt text](photo/image-3.png)

Коммит изменений в README.md с добавлением изображения image.png и отправка ветки main-9 в удалённый репозиторий.

## Ветки



![alt text](photo/image-4.png)

Созданные ветки

![alt text](photo/image-5.png)

Ветка указывает на коммит

![alt text](photo/image-6.png)

Проверка истории коммитов после фиксации изменений в ветке main-9 (указатель HEAD переместился на новый коммит 8e0da90)

![alt text](photo/image-7.png)

Визуализация истории всех веток (git log --oneline --graph --all): видно расхождение веток main-9 (коммит e2fe491 с добавлением file2) и mybranch (коммиты 8b98c9d и 3262e79 с добавлением file1.txt)

![alt text](photo/image-8.png)

Проверка содержимого рабочей директории после переключения на ветку mybranch: файл file2.txt отсутствует, присутствует только file1.txt

![alt text](photo/image-9.png)

Сравнение различий между ветками mybranch и main-9 с помощью команды git diff

![alt text](photo/image-12.png)

Создание ветки mybranch, добавление и коммит файла file1.txt со своим именем, а также фиксация изменений в README.md перед переключением веток

![alt text](photo/image-13.png)

Переключение на ветку main-9, создание и коммит файла file2.txt, возврат на mybranch и запуск сравнения веток git diff mybranch main-9

## Оценка 4

![alt text](photo/image-14.png)


git diff --staged пустой, так как изменения ещё не добавлены в индекс 

![alt text](photo/image-15.png)

git staged теперь пустой (только README, в который добавляются снимки экрана)

![alt text](photo/image-16.png)

git diff --staged показывает добавленную функцию main(), так как теперь она находится в индексе и сравнивается с последним коммитом.

![alt text](photo/image-17.png)

git diff показывает удаление числа 2

git diff --staged по-прежнему показывает добавление main() с массивом {4, 2, 0} (разница между индексом и коммитом).

![alt text](photo/image-18.png)

sort.c отображается дважды: зелёным в Changes to be committed и красным в Changes not staged for commit.

![alt text](photo/image-19.png)

sort.c теперь отображается только один раз (красным) в секции Changes not staged for commit — все правки вернулись в рабочую директорию.

![alt text](photo/image-20.png)

В верхней строчке журнала появился новый коммит

![alt text](photo/image-21.png)

cat вывел код с новой строкой printf, а git status показал modified: sort.c красным цветом.

![alt text](photo/image-22.png)

![alt text](photo/image-23.png)

git restore откатил файл к последнему коммиту: строка printf("hello git\n"); исчезла, остался только README

## Ветки и Fast-Forward слияние

![alt text](photo/image-24.png)

![alt text](photo/image-25.png)

![alt text](photo/image-26.png)

![alt text](photo/image-27.png)

![alt text](photo/image-28.png)

Звёздочкой * отмечена активная ветка feature/uppercase.

Граф показывает, что HEAD -> feature/uppercase ушла вперёд по прямой линии от основной ветки (main-9 / master).

![alt text](photo/image-29.png)

![alt text](photo/image-30.png)

git diff покажет замену -hello на +HELLO.

• Произойдёт перемотка вперёд (Fast-forward), и после слияния cat greeting.txt выведет HELLO.

![alt text](photo/image-31.png)

Ветка feature/uppercase исчезла, а на графе видно слияние ветки mybranch в основную ветку.

