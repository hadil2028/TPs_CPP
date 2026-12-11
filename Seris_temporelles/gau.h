#ifndef GAU_H
#define GAU_H

#include "tsgen.h"

class GaussianGenerator : public TimeSeriesGenerator {
private:
    double mean;   // moyenne
    double stdDev; // écart type
public:
    GaussianGenerator();
    GaussianGenerator(int seed, double mean, double stdDev);
    vector<double> generateTimeSeries(int size);
};

#endif
