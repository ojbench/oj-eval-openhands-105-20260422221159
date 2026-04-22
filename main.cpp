#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    if(!(cin >> n >> m)) return 0;
    if(m <= 0){
        cout.setf(std::ios::fixed); cout<<setprecision(2)<<0.0<<"\n";
        return 0;
    }
    m = min(m, n); // ensure m<=n

    int N = (int)n;
    int M = (int)m;
    vector<double> E(N+1, 0.0);
    int thresh = N - M; // absorbing when k <= thresh
    for(int k = thresh + 1; k <= N; ++k){
        double s = 0.0;
        for(int i = 1; i <= k; ++i){
            s += E[k - i];
        }
        E[k] = 1.0 + s / k;
    }
    cout.setf(std::ios::fixed);
    cout << setprecision(2) << E[N] + 1e-9 << "\n";
    return 0;
}
