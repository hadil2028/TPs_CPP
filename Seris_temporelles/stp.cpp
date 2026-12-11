#include "stp.h"
#include <cstdlib>

StepGenerator::StepGenerator() : TimeSeriesGenerator() {}

StepGenerator::StepGenerator(int seed) : TimeSeriesGenerator(seed) {}

vector<double> StepGenerator::generateTimeSeries(int size) {
    vector<double> series;
    if (size <= 0) return series;

    series.push_back(0); 

    for (int i = 1; i < size; i++) {
        if (rand() % 2 == 0) {
          
            series.push_back(rand() % 101);
        } else {
          
            series.push_back(series[i - 1]);
        }
    }
    return series;
}
