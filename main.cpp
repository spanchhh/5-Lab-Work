#include <iostream>
#include "HTMLReportBuilder.h"

using namespace std;

void showMenu() {
    cout << "\nМеню:\n";
    cout << "1. Создать отчет\n";
    cout << "2. Добавить раздел\n";
    cout << "3. Добавить таблицу\n";
    cout << "4. Добавить изображение (диаграмму)\n";
    cout << "5. Показать отчет\n";
    cout << "6. Сохранить отчет в файл\n";
    cout << "7. Выход\n";
}

int main() {
    HTMLReportBuilder builder;
    bool exit = false;

    while (!exit) {
        showMenu();
        int choice;
        cout << "Введите номер действия: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                string title;
                cout << "Введите название отчета: ";
                cin.ignore();
                getline(cin, title);
                
                // Создаем новый отчет с пустыми данными
                builder = HTMLReportBuilder();  // Перезаписываем builder для нового отчета
                builder.buildTitle(title);
                break;
            }

            case 2: {
                string section;
                cout << "Введите название раздела: ";
                cin.ignore();
                getline(cin, section);
                builder.buildSection(section);
                break;
            }

            case 3: {
                vector<string> headers;
                vector<vector<string>> data;
                string header;
                int numColumns;

                cout << "Введите количество столбцов таблицы: ";
                cin >> numColumns;
                cout << "Введите заголовки столбцов:\n";
                for (int i = 0; i < numColumns; ++i) {
                    cin >> header;
                    headers.push_back(header);
                }

                cout << "Введите количество строк таблицы: ";
                int numRows;
                cin >> numRows;

                cout << "Введите данные таблицы:\n";
                for (int i = 0; i < numRows; ++i) {
                    vector<string> row;
                    for (int j = 0; j < numColumns; ++j) {
                        string cell;
                        cin >> cell;
                        row.push_back(cell);
                    }
                    data.push_back(row);
                }

                builder.buildTable(headers, data);
                break;
            }

            case 4: {
                string imagePath;
                cout << "Введите путь к изображению: ";
                cin >> imagePath;
                builder.addImage(imagePath);
                break;
            }

            case 5: {
                Report* report = builder.getResult();
                report->generateHTML();
                break;
            }

            case 6: {
                builder.saveToFile();
                cout << "Отчет сохранен в файл report.html\n";
                break;
            }

            case 7:
                exit = true;
                break;

            default:
                cout << "Неверный выбор. Пожалуйста, выберите действие из меню.\n";
        }
    }

    cout << "Выход из программы.\n";
    return 0;
}