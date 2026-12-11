#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>
#include "tsdata.h"
#include "distances.h"
using namespace std;

class KNN {
private:
    int k;
    string similarity_measure; 

    double distance(const vector<double> a, const vector<double> b);

public:
    KNN();
    KNN(int k, string similarity_measure);

    int predict(const TimeSeriesDataset& trainData, const vector<double> series);
    double evaluate(const TimeSeriesDataset& trainData,
                    const TimeSeriesDataset& testData,
                    const vector<int> ground_truth);
};

#endif
