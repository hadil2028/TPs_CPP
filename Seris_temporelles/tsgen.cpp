#include "tsgen.h"
#include <iostream>
#include <cstdlib>

TimeSeriesGenerator::TimeSeriesGenerator() {
    seed = 42;
    srand(seed);
}

TimeSeriesGenerator::TimeSeriesGenerator(int seed) {
    this->seed = seed;
    srand(seed);
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> series) {
    for (int i = 0; i < (int)series.size(); i++) {
        cout << series[i] << " ";
    }
    cout << endl;
}
