#ifndef TSDATA_H
#define TSDATA_H

#include <vector>
using namespace std;

class TimeSeriesDataset {
private:
    bool znormalize;
    bool isTrain;
    vector<double> data;   
    vector<int> labels;    
    int maxLength;        
    int numberOfSamples;  

    vector<double> zNormalize(const vector<double> series);

public:
    TimeSeriesDataset();
    TimeSeriesDataset(bool znormalize, bool isTrain);

    void addTimeSeries(const vector<double> series, int label);
    void addTimeSeries(const vector<double> series);

    vector<double> getTimeSeries(int index) const;
    int getLabel(int index) const;
    int getNumberOfSamples() const;
    int getMaxLength() const;
};

#endif
