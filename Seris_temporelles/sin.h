#ifndef SIN_H
#define SIN_H

#include "tsgen.h"

class SinWaveGenerator : public TimeSeriesGenerator {
private:
    double amplitude; // A
    double frequency; // w
    double phase;     // phi
public:
    SinWaveGenerator();
    SinWaveGenerator(int seed, double amplitude, double frequency, double phase);
    vector<double> generateTimeSeries(int size);
};

#endif
