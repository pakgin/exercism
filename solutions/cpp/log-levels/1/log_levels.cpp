#include <string>

namespace log_line {
std::string message(std::string line) {
    int i = line.find_first_of(":");
    return line.substr(i + 2, line.size() - i - 2);
}

std::string log_level(std::string line) {
    int i = line.find_first_of("]");
    return line.substr(1, i - 1);
}

std::string reformat(std::string line) {
    return message(line) + " (" + log_level(line) + ")";
}
} // namespace log_line
