#include <iostream>
using namespace std;

int main() {
    string p[] = {"P1", "P2", "P3", "P4"};
    int bt[] = {8, 4, 9, 5};
    int quantum = 3;
    int n = 4;

    int rem[n], completion[n];
    for (int i = 0; i < n; i++) rem[i] = bt[i];

    int t = 0;

    cout << "=== Gantt Chart ===\n";

    while (true) {
        bool done = true;

        for (int i = 0; i < n; i++) {
            if (rem[i] > 0) {
                done = false;

                if (rem[i] > quantum) {
                    cout << t << " -- " << p[i] << " -- " << t + quantum << endl;
                    t += quantum;
                    rem[i] -= quantum;
                } else {
                    cout << t << " -- " << p[i] << " -- " << t + rem[i] << endl;
                    t += rem[i];
                    rem[i] = 0;
                    completion[i] = t;
                }
            }
        }
        if (done) break;
    }

    cout << "\n=== Tabel Waktu ===\n";
    double total_wait = 0;
    for (int i = 0; i < n; i++) {
        int wait = completion[i] - bt[i];
        total_wait += wait;
        cout << p[i] << " Burst=" << bt[i]
             << " Selesai=" << completion[i]
             << " Tunggu=" << wait << endl;
    }

    cout << "\nRata-rata waktu tunggu = " << total_wait / n << endl;
}