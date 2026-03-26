#!/bin/bash

# Create build directory if it doesn't exist
mkdir -p build
cd build

# Run cmake to generate Makefiles
cmake ..

# Compile the project
make

echo "Build complete. Executable is at build/ode_solver"
