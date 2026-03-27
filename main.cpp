#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>

int main(int argc, char* argv[]) {
    if (argc < 3) {
        std::cerr << "Usage: " << argv[0] << " <x0> <a> [T] [dt]\n";
        std::cerr << "  <x0>: Initial value of x at t=0\n";
        std::cerr << "  <a> : Parameter 'a' in the equation x'(t) = a*x(t)\n";
        std::cerr << "  [T] : Total time to simulate (default: 10.0)\n";
        std::cerr << "  [dt]: Time step (default: 0.1)\n";
        return 1;
    }

    double x0 = std::stod(argv[1]);
    double a = std::stod(argv[2]);
    double T = 10.0;
    double dt = 0.1;

    if (argc >= 4) {
        T = std::stod(argv[3]);
    }
    if (argc >= 5) {
        dt = std::stod(argv[4]);
    }

    if (dt <= 0.0) {
        std::cerr << "Error: Time step dt must be positive.\n";
        return 1;
    }

    if (T <= 0.0) {
        std::cerr << "Error: Total time T must be positive.\n";
        return 1;
    }

    std::ofstream outfile("output.txt");
    if (!outfile.is_open()) {
        std::cerr << "Error: Could not open output.txt for writing.\n";
        return 1;
    }

    double t = 0.0;
    double x = x0;

    // Euler method
    while (t <= T) {
        outfile << t << " " << x << "\n";
        x = x + dt * (a * x);
        t += dt;
    }

    outfile.close();
    std::cout << "Data successfully written to output.txt\n";

    return 0;
}
