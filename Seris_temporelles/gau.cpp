#include "gau.h"
#include <cstdlib>
#include <cmath>

GaussianGenerator::GaussianGenerator() : TimeSeriesGenerator() {
    mean = 0.0;
    stdDev = 1.0;
}

GaussianGenerator::GaussianGenerator(int seed, double mean, double stdDev)
    : TimeSeriesGenerator(seed) {
    this->mean = mean;
    this->stdDev = stdDev;
}

vector<double> GaussianGenerator::generateTimeSeries(int size) {
    vector<double> series;
    for (int i = 0; i < size; i++) {

        double U1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double U2 = (rand() + 1.0) / (RAND_MAX + 1.0);

        // Box-Muller
        double Z = sqrt(-2.0 * log(U1)) * cos(2.0 * M_PI * U2);

        series.push_back(mean + stdDev * Z);
    }
    return series;
}
