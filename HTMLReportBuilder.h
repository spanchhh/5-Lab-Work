#ifndef HTMLREPORTBUILDER_H
#define HTMLREPORTBUILDER_H

#include "Builder.h"
#include "Report.h"
#include <fstream>

class HTMLReportBuilder : public Builder {
private:
    Report* report;

public:
    HTMLReportBuilder();
    void buildTitle(std::string title) override;
    void buildSection(std::string section) override;
    void buildTable(std::vector<std::string> headers, std::vector<std::vector<std::string>> data) override;
    void addImage(std::string imagePath) override;
    Report* getResult() override;
    void saveToFile();
};

#endif