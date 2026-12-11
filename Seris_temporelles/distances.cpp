#include "distances.h"
#include <cmath>
#include <limits>
#include <algorithm>

double euclidean_distance(const vector<double> x, const vector<double> y) {
    double sum = 0.0;
    for (int i = 0; i < (int)x.size(); i++) {
        sum += (x[i] - y[i]) * (x[i] - y[i]);
    }
    return sqrt(sum);
}

double dtw(const vector<double> x, const vector<double> y) {
    int L = x.size();
    double INF = numeric_limits<double>::infinity();

    vector<vector<double> > D(L + 1, vector<double>(L + 1, INF));
    D[0][0] = 0;

    for (int i = 1; i <= L; i++) {
        for (int j = 1; j <= L; j++) {
            double d = (x[i - 1] - y[j - 1]) * (x[i - 1] - y[j - 1]);
            D[i][j] = d + min(D[i - 1][j],            // insertion
                          min(D[i][j - 1],            // suppression
                              D[i - 1][j - 1]));      // déplacement (diagonale)
        }
    }
    return sqrt(D[L][L]);
}


double edr(const vector<double> x, const vector<double> y, double epsilon) {
    int n = x.size();
    int m = y.size();
    vector<vector<double> > D(n + 1, vector<double>(m + 1, 0));

    for (int i = 0; i <= n; i++) D[i][0] = i;
    for (int j = 0; j <= m; j++) D[0][j] = j;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int cost = (fabs(x[i - 1] - y[j - 1]) <= epsilon) ? 0 : 1;
            D[i][j] = min(D[i - 1][j - 1] + cost,
                      min(D[i - 1][j] + 1,
                          D[i][j - 1] + 1));
        }
    }
    return D[n][m];
}
