#include "sjf.h"
#include "utils.h"
#include <bits/stdc++.h>
using namespace std;

void sjf_nonpreemptive(vector<Process> procs) {
    int n = procs.size();
    int completed=0, time=0;
    vector<bool> done(n,false);
    while (completed < n) {
        int idx = -1;
        int min_bt = INT_MAX;
        for (int i=0;i<n;i++){
            if (!done[i] && procs[i].at <= time) {
                if (procs[i].bt < min_bt) { min_bt = procs[i].bt; idx=i; }
                if (procs[i].bt == min_bt && procs[i].at < procs[idx].at) idx=i;
            }
        }
        if (idx==-1) { time++; continue; }
        procs[idx].st = time;
        time += procs[idx].bt;
        procs[idx].ct = time;
        procs[idx].tat = procs[idx].ct - procs[idx].at;
        procs[idx].wt = procs[idx].tat - procs[idx].bt;
        done[idx]=true; completed++;
    }
    print_metrics(procs);
}
