#ifndef STP_H
#define STP_H

#include "tsgen.h"

class StepGenerator : public TimeSeriesGenerator {
public:
    StepGenerator();
    StepGenerator(int seed);
    vector<double> generateTimeSeries(int size);
};

#endif
