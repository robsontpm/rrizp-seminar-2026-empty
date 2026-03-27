set terminal pngcairo size 800,600 enhanced font 'Verdana,10'
set output 'plot.png'

set title "Numerical Solution of x'(t) = a*x(t)"
set xlabel "Time (t)"
set ylabel "x(t)"
set grid

plot "output.txt" using 1:2 with linespoints title "Euler Method"
