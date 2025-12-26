#include "Report.h"
#include <iostream>
#include <fstream>

using namespace std;

Report::Report(string title) : title(title) {}

void Report::addSection(string section) {
    sections.push_back(section);
}

void Report::addTable(vector<string> headers, vector<vector<string>> data) {
    tableHeaders = headers;
    tableData = data;
}

void Report::addImage(string imagePath) {
    images.push_back(imagePath);
}

void Report::generateHTML() {
    cout << "<html>\n";
    cout << "<head><title>" << title << "</title>\n";
    cout << "<meta charset=\"UTF-8\">\n";  // Кодировка
    cout << "</head>\n";
    cout << "<body>\n";
    cout << "<h1>" << title << "</h1>\n";

    // Добавление секций
    for (const auto& section : sections) {
        cout << "<h2>" << section << "</h2>\n";
    }

    // Добавление таблицы
    if (!tableHeaders.empty()) {
        cout << "<table border=\"1\">\n";
        cout << "<tr>";
        for (const auto& header : tableHeaders) {
            cout << "<th>" << header << "</th>";
        }
        cout << "</tr>\n";

        // Заполнение таблицы данными
        for (const auto& row : tableData) {
            cout << "<tr>";
            for (const auto& cell : row) {
                cout << "<td>" << cell << "</td>";
            }
            cout << "</tr>\n";
        }
        cout << "</table>\n";
    }

    // Добавление изображений (диаграмм)
    for (const auto& image : images) {
        cout << "<img src=\"" << image << "\" alt=\"Диаграмма\">\n";
    }

    cout << "</body>\n";
    cout << "</html>\n";
}

void Report::saveToFile(const string& filename) {
    ofstream file(filename);
    file << "<html>\n";
    file << "<head><title>" << title << "</title>\n";
    file << "<meta charset=\"UTF-8\">\n";  // Кодировка
    file << "</head>\n";
    file << "<body>\n";
    file << "<h1>" << title << "</h1>\n";

    // Добавление секций
    for (const auto& section : sections) {
        file << "<h2>" << section << "</h2>\n";
    }

    // Добавление таблицы
    if (!tableHeaders.empty()) {
        file << "<table border=\"1\">\n";
        file << "<tr>";
        for (const auto& header : tableHeaders) {
            file << "<th>" << header << "</th>";
        }
        file << "</tr>\n";

        // Заполнение таблицы данными
        for (const auto& row : tableData) {
            file << "<tr>";
            for (const auto& cell : row) {
                file << "<td>" << cell << "</td>";
            }
            file << "</tr>\n";
        }
        file << "</table>\n";
    }

    // Добавление изображений (диаграмм)
    for (const auto& image : images) {
        file << "<img src=\"" << image << "\" alt=\"Диаграмма\">\n";
    }

    file << "</body>\n";
    file << "</html>\n";
    file.close();
}