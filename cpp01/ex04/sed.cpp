#include "sed.hpp"

std::string replaceAll(const std::string &content, const std::string &s1, const std::string &s2) {
    if (s1.empty())
        return content;

    std::string result;
    size_t start = 0;
    size_t pos;

    while ((pos = content.find(s1, start)) != std::string::npos) {
        result += content.substr(start, pos - start);
        result += s2;
        start = pos + s1.length();
    }
    result += content.substr(start);
    return result;
}

bool replaceFile(const std::string &filename, const std::string &s1, const std::string &s2) {
    std::ifstream in(filename.c_str());
    if (!in) {
        std::cerr << "Error: can't open " << filename << std::endl;
        return false;
    }

    std::stringstream buffer;
    buffer << in.rdbuf();

    std::ofstream out((filename + ".replace").c_str());
    if (!out) {
        std::cerr << "Error: can't create " << filename << ".replace" << std::endl;
        return false;
    }

    out << replaceAll(buffer.str(), s1, s2);
    return true;
}
