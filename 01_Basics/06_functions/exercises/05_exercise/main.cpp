#include <iostream>
#include <vector>

//======================================================
// CLASSE INSTRUMENTÉE POUR OBSERVER COPY/MOVE/RVO
//======================================================
struct Trace {
    int value;

    Trace(int v = 0) : value(v) {
        std::cout << "[CTOR] value=" << value << "\n";
    }

    Trace(const Trace& other) : value(other.value) {
        std::cout << "[COPY ] value=" << value << "\n";
    }

    Trace(Trace&& other) noexcept : value(other.value) {
        std::cout << "[MOVE ] value=" << value << "\n";
        other.value = -1;  // marquer comme déplacé
    }

    ~Trace() {
        std::cout << "[DTOR ] value=" << value << "\n";
    }
};

//======================================================
// 1. Retour direct — peut utiliser RVO obligatoire
//======================================================
std::vector<Trace> returnDirect() {
    std::cout << ">>> ENTER returnDirect()\n";

    std::vector<Trace> v;
    v.reserve(3);              // évite copies internes du vector
    v.emplace_back(1);
    v.emplace_back(2);
    v.emplace_back(3);

    return v;                 // RVO obligatoire en C++20
}

//======================================================
// 2. Retour local — NRVO (si le compilateur le peut)
//======================================================
std::vector<Trace> returnLocal() {
    std::cout << ">>> ENTER returnLocal()\n";

    std::vector<Trace> v;
    v.reserve(3);
    v.emplace_back(4);
    v.emplace_back(5);
    v.emplace_back(6);

    return v;                 // NRVO si optimisation possible
}

//======================================================
// 3. Retour via std::move — désactive NRVO
//======================================================
std::vector<Trace> returnMove() {
    std::cout << ">>> ENTER returnMove()\n";

    std::vector<Trace> v;
    v.reserve(3);
    v.emplace_back(7);
    v.emplace_back(8);
    v.emplace_back(9);

    return std::move(v);      // FORCEMENT un move
}

//======================================================
// MAIN
//======================================================
int main() {
    std::cout << "\n===== TEST returnDirect() =====\n";
    auto vec1 = returnDirect();

    std::cout << "\n===== TEST returnLocal() =====\n";
    auto vec2 = returnLocal();

    std::cout << "\n===== TEST returnMove() =====\n";
    auto vec3 = returnMove();

    std::cout << "\n===== BUFFER ADDRESSES =====\n";
    std::cout << "vec1.data(): " << vec1.data() << "\n";
    std::cout << "vec2.data(): " << vec2.data() << "\n";
    std::cout << "vec3.data(): " << vec3.data() << "\n";

    std::cout << "\n===== END OF PROGRAM =====\n";
    return 0;
}
