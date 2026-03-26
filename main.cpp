#include <iostream>
#include <fstream>
#include <string>
#include <vector>

int main(int argc, char* argv[]) {
    // Check if the correct number of arguments are provided
    // Usage: ./ode_solver <x0> <a> <T> <dt>
    if (argc < 3) {
        std::cerr << "Usage: " << argv[0] << " <initial_value_x0> <parameter_a> [total_time_T] [time_step_dt]" << std::endl;
        return 1;
    }

    double x0 = std::stod(argv[1]);
    double a = std::stod(argv[2]);
    double T = 10.0; // Default total time
    double dt = 0.01; // Default time step

    if (argc >= 4) {
        T = std::stod(argv[3]);
    }
    if (argc >= 5) {
        dt = std::stod(argv[4]);
    }

    std::ofstream outfile("output.txt");
    if (!outfile.is_open()) {
        std::cerr << "Error: Could not open output.txt for writing." << std::endl;
        return 1;
    }

    // Euler method to solve x'(t) = a * x(t)
    // x(t + dt) = x(t) + dt * a * x(t)
    double t = 0.0;
    double x = x0;

    outfile << "# Time(t) Value(x)" << std::endl;
    while (t <= T) {
        outfile << t << " " << x << std::endl;
        x = x + dt * a * x;
        t += dt;
    }

    outfile.close();
    std::cout << "Data successfully written to output.txt" << std::endl;

    return 0;
}
