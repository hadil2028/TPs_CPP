#include "sin.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator() : TimeSeriesGenerator() {
    amplitude = 1.0;
    frequency = 1.0;
    phase = 0.0;
}

SinWaveGenerator::SinWaveGenerator(int seed, double amplitude, double frequency, double phase)
    : TimeSeriesGenerator(seed) {
    this->amplitude = amplitude;
    this->frequency = frequency;
    this->phase = phase;
}

vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    vector<double> series;
    for (int x = 0; x < size; x++) {
        series.push_back(amplitude * sin(frequency * x + phase));
    }
    return series;
}
