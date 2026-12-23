#ifndef SED_HPP
# define SED_HPP

# include <iostream>
# include <string>
# include <fstream>
# include <sstream>

std::string replaceAll(const std::string &content, const std::string &s1, const std::string &s2);
bool replaceFile(const std::string &filename, const std::string &s1, const std::string &s2);

#endif
