#include "HTMLReportBuilder.h"

HTMLReportBuilder::HTMLReportBuilder() {
    report = new Report("Лабораторный отчет");
}

void HTMLReportBuilder::buildTitle(std::string title) {
    report->title = title;
}

void HTMLReportBuilder::buildSection(std::string section) {
    report->addSection(section);
}

void HTMLReportBuilder::buildTable(std::vector<std::string> headers, std::vector<std::vector<std::string>> data) {
    report->addTable(headers, data);
}

void HTMLReportBuilder::addImage(std::string imagePath) {
    report->addImage(imagePath);
}

Report* HTMLReportBuilder::getResult() {
    return report;
}

void HTMLReportBuilder::saveToFile() {
    // Перезаписываем отчет каждый раз, чтобы не было проблемы с добавлением в старый отчет
    report->saveToFile("report.html");
}