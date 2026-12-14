#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    int age = 0;

    if (argc > 1) {
        try {
            age = std::stoi(argv[1]);
        } catch (const std::exception&) {
            std::cerr << "Lietosana: " << argv[0] << " [vecums]\n";
            return 1;
        }
    } else {
        std::cout << "Ievadi vecumu: ";
        if (!(std::cin >> age)) {
            std::cerr << "Nederigs vecums.\n";
            return 1;
        }
    }

    if (age < 0) {
        std::cerr << "Vecums nevar but negativa lieluma.\n";
        return 1;
    }

    if (age >= 18) {
        std::cout << "Persona ir pilngadiga.\n";
    } else {
        std::cout << "Persona nav pilngadiga.\n";
    }

    return 0;
}
