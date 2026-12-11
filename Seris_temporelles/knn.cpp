#include "knn.h"
#include <algorithm>
#include <map>
#include <utility>

KNN::KNN() {
    k = 1;
    similarity_measure = "euclidean_distance";
}

KNN::KNN(int k, string similarity_measure) {
    this->k = k;
    this->similarity_measure = similarity_measure;
}

double KNN::distance(const vector<double> a, const vector<double> b) {
    if (similarity_measure == "dtw") return dtw(a, b);
    if (similarity_measure == "edr") return edr(a, b);
    return euclidean_distance(a, b);
}

int KNN::predict(const TimeSeriesDataset& trainData, const vector<double> series) {
    vector<pair<double, int> > dist;
    for (int i = 0; i < trainData.getNumberOfSamples(); i++) {
        double d = distance(series, trainData.getTimeSeries(i));
        dist.push_back(make_pair(d, trainData.getLabel(i)));
    }

    sort(dist.begin(), dist.end());

    int kk = min(k, (int)dist.size());
    map<int, int> count;
    int bestLabel = dist[0].second;
    int bestCount = 0;
    for (int i = 0; i < kk; i++) {
        int label = dist[i].second;
        count[label]++;
        if (count[label] > bestCount) {
            bestCount = count[label];
            bestLabel = label;
        }
    }
    return bestLabel;
}

double KNN::evaluate(const TimeSeriesDataset& trainData,
                     const TimeSeriesDataset& testData,
                     const vector<int> ground_truth) {
    int correct = 0;
    int n = testData.getNumberOfSamples();
    for (int i = 0; i < n; i++) {
        int ypred = predict(trainData, testData.getTimeSeries(i));
        if (ypred == ground_truth[i]) correct++;
    }
    return (double)correct / n;
}
