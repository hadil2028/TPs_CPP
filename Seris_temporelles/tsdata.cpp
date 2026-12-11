#include "tsdata.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset() {
    znormalize = false;
    isTrain = true;
    maxLength = 0;
    numberOfSamples = 0;
}

TimeSeriesDataset::TimeSeriesDataset(bool znormalize, bool isTrain) {
    this->znormalize = znormalize;
    this->isTrain = isTrain;
    maxLength = 0;
    numberOfSamples = 0;
}

vector<double> TimeSeriesDataset::zNormalize(const vector<double> series) {
    int L = series.size();
    double mean = 0.0;
    for (int i = 0; i < L; i++) mean += series[i];
    mean = mean / L;

    double var = 0.0;
    for (int i = 0; i < L; i++) var += (series[i] - mean) * (series[i] - mean);
    double sd = sqrt(var / L);

    vector<double> result;
    for (int i = 0; i < L; i++) {
        if (sd == 0) result.push_back(0.0);  
        else result.push_back((series[i] - mean) / sd);
    }
    return result;
}

void TimeSeriesDataset::addTimeSeries(const vector<double> series, int label) {
    vector<double> s = series;
    if (znormalize) s = zNormalize(series);

    for (int i = 0; i < (int)s.size(); i++) data.push_back(s[i]);
    labels.push_back(label);

    maxLength = s.size();
    numberOfSamples++;
}

void TimeSeriesDataset::addTimeSeries(const vector<double> series) {
    addTimeSeries(series, -1); 
}

vector<double> TimeSeriesDataset::getTimeSeries(int index) const {
    vector<double> s;
    for (int i = 0; i < maxLength; i++) {
        s.push_back(data[index * maxLength + i]);
    }
    return s;
}

int TimeSeriesDataset::getLabel(int index) const { return labels[index]; }
int TimeSeriesDataset::getNumberOfSamples() const { return numberOfSamples; }
int TimeSeriesDataset::getMaxLength() const { return maxLength; }
