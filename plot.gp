set terminal pngcairo size 800,600 enhanced font 'Verdana,10'
set output 'plot.png'

set title 'Numerical Solution of x''(t) = a*x(t)'
set xlabel 'Time (t)'
set ylabel 'Value (x)'
set grid

plot 'output.txt' using 1:2 with lines title 'x(t)'
