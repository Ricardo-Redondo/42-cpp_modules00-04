#include "Harl.hpp"

int main(int argc, char *argv[]) {
    if (argc == 2) {
        Harl harl = Harl();
        harl.complain(argv[1]);
        if (harl.valid == false) {
            std::cout << "Invalid level: " << argv[1] << std::endl;
            return 1;
        }
        return 0;
    }
    std::cout << "usage: ./harlFilter <level>\n";
    return 1;
}
