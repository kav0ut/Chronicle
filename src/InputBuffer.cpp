#include <string>
#include "../include/InputBuffer.hpp"

InputBuffer::InputBuffer(){
    cmd = "";
    cmdHist = 0;
}

void InputBuffer::setCmd(std::string c) {
    cmd = c;
    cmdHist++;
}