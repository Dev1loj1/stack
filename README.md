# DataStructure

Учебный проект **Dev1loj** на C++ и CMake.

- `Algorithms` — библиотека с функцией деления из примера `EasyExample`. Она возвращает результат типа `double` и сообщает об ошибке через `std::invalid_argument` при делении на ноль.
- `DS_APP` — консольная программа, которая показывает пример деления.
- `DS_TESTS` — тесты функции деления на Google Test.

## Как собрать и запустить

Для запуска `scripts\run.bat` нужен Visual Studio с компонентом «Разработка классических приложений на C++» и CMake 3.24 или новее в `PATH`. Скрипт создаёт папку `build`, собирает конфигурацию Debug и открывает решение `DataStructure`. При первой настройке нужен интернет для загрузки Google Test.

В CLion можно открыть корень проекта как CMake-проект и запустить цель `DS_APP` или `DS_TESTS`. Для сборки и запуска тестов из терминала выполните в корне проекта:

```bat
cmake -S . -B build
cmake --build build --config Debug
ctest --test-dir build -C Debug --output-on-failure
```

Для Visual Studio и CLion используйте отдельные каталоги сборки. CLion по умолчанию использует каталог наподобие `cmake-build-debug`.

## Шпаргалка по Git

| Команда | Что делает |
| --- | --- |
| `git clone https://github.com/Dev1loj1/stack.git` | Скачивает репозиторий. |
| `git switch main` | Переключает на основную ветку. |
| `git pull --ff-only` | Обновляет текущую ветку, если её можно продвинуть без слияния. |
| `git switch -c homework-5` | Создаёт ветку от текущей и переключает на неё. |
| `git status` | Показывает текущую ветку и изменённые файлы. |
| `git diff` | Показывает изменения, которые ещё не добавлены в коммит. |
| `git add README.md` | Добавляет изменения файла в будущий коммит. |
| `git diff --staged` | Показывает изменения, добавленные в будущий коммит. |
| `git commit -m "Update project structure"` | Создаёт коммит с сообщением. |
| `git log --oneline` | Показывает краткую историю коммитов. |
| `git push -u origin homework-5` | Отправляет ветку на GitHub и связывает её с локальной. |

После отправки ветки на GitHub откройте pull request из `homework-5` в `main`. После проверки сборки и тестов нажмите **Merge pull request**.
