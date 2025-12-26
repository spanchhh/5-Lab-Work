#ifndef BUILDER_H
#define BUILDER_H

#include "Report.h"

class Builder {
public:
    virtual void buildTitle(std::string title) = 0;
    virtual void buildSection(std::string section) = 0;
    virtual void buildTable(std::vector<std::string> headers, std::vector<std::vector<std::string>> data) = 0;
    virtual void addImage(std::string imagePath) = 0;
    virtual Report* getResult() = 0;
};

#endif