#include "srtf.h"
#include "utils.h"
#include <bits/stdc++.h>
using namespace std;

void srtf(vector<Process> procs) {
    int n = procs.size();
    int completed=0, time=0;
    vector<bool> started(n,false);
    while (completed < n) {
        int idx=-1, min_rt=INT_MAX;
        for (int i=0;i<n;i++){
            if (procs[i].at <= time && procs[i].rt>0) {
                if (procs[i].rt < min_rt) { min_rt = procs[i].rt; idx=i; }
                if (procs[i].rt==min_rt && procs[i].at < procs[idx].at) idx=i;
            }
        }
        if (idx==-1) { time++; continue; }
        if (!started[idx]) { procs[idx].st = time; started[idx]=true; }
        procs[idx].rt--;
        time++;
        if (procs[idx].rt==0) {
            procs[idx].ct = time;
            procs[idx].tat = procs[idx].ct - procs[idx].at;
            procs[idx].wt = procs[idx].tat - procs[idx].bt;
            completed++;
        }
    }
    print_metrics(procs);
}
