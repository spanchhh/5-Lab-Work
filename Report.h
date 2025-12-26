#ifndef REPORT_H
#define REPORT_H

#include <string>
#include <vector>

class Report {
public:
    std::string title;
    std::vector<std::string> sections;
    std::vector<std::string> tableHeaders;
    std::vector<std::vector<std::string>> tableData;
    std::vector<std::string> images;  // Для изображений (диаграмм и скриншотов)

    Report(std::string title);
    void addSection(std::string section);
    void addTable(std::vector<std::string> headers, std::vector<std::vector<std::string>> data);
    void addImage(std::string imagePath);
    void generateHTML();
    void saveToFile(const std::string& filename);
};

#endif