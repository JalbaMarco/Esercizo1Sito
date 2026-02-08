#include <iostream>
#include <vector>

int main() {

    std::vector<int> v = {15, -3, 22, -8, 7, 0, 14, -1, 9, 30};
    for (int i = 0; i < v.size(); i++) {
        if (v[i] < 0) {
            std::cout << "Primo negativo:" << v[i] << std::endl;
            break;
        }
    }
    std::vector<int> vFinale;
    for (int i = 0; i < v.size(); i++) {
        if (v[i] >= 0) {
            vFinale.push_back(v[i]);
        }
    }for (int i = 0; i < vFinale.size(); i++) {
        std::cout << vFinale[i] << " ";
    }
    return 0;
}