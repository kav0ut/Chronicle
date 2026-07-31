#include <string>

#ifndef INPUTBUFFER_HPP
#define INPUTBUFFER_HPP

class InputBuffer{

private:
    std::string cmd;
    int cmdHist;
public:
    InputBuffer();
    void setCmd(std::string c);
};
#endif