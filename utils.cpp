#include "utils.h"
#include <bits/stdc++.h>
using namespace std;

void print_metrics(const vector<Process>& procs) {
    int n = procs.size();
    double sumTAT=0, sumWT=0, sumRT=0;
    cout << "PID\tAT\tBT\tP\tCT\tTAT\tWT\tRT\n";
    for (auto &p: procs) {
        int RT = p.st - p.at;
        cout << p.pid << "\t" << p.at << "\t" << p.bt << "\t" << p.priority << "\t"
             << p.ct << "\t" << p.tat << "\t" << p.wt << "\t" << RT << "\n";
        sumTAT += p.tat; sumWT += p.wt; sumRT += RT;
    }
    cout << fixed << setprecision(2);
    cout << "Average TAT: " << (sumTAT/n) << "  Average WT: " << (sumWT/n)
         << "  Average RT: " << (sumRT/n) << "\n";
}
