#include "rr.h"
#include "utils.h"
#include <bits/stdc++.h>
using namespace std;

void round_robin(vector<Process> procs, int quantum) {
    int n = procs.size();
    queue<int> q;
    vector<bool> inq(n,false), started(n,false);
    int time = 0, completed = 0;
    for (int i=0;i<n;i++) {
        if (procs[i].at==0) { q.push(i); inq[i]=true; }
    }
    if (q.empty()) {
        int mnAt = INT_MAX;
        for (int i=0;i<n;i++) mnAt = min(mnAt, procs[i].at);
        time = mnAt;
        for (int i=0;i<n;i++) if (procs[i].at==time) { q.push(i); inq[i]=true; }
    }
    while (completed < n) {
        if (q.empty()) {
            time++;
            for (int i=0;i<n;i++) if (!inq[i] && procs[i].at<=time && procs[i].rt>0) { q.push(i); inq[i]=true; }
            continue;
        }
        int idx = q.front(); q.pop();
        if (!started[idx]) { procs[idx].st = time; started[idx]=true; }
        int use = min(quantum, procs[idx].rt);
        procs[idx].rt -= use;
        time += use;
        for (int i=0;i<n;i++) if (!inq[i] && procs[i].at<=time && procs[i].rt>0) { q.push(i); inq[i]=true; }
        if (procs[idx].rt>0) q.push(idx);
        else {
            procs[idx].ct = time;
            procs[idx].tat = procs[idx].ct - procs[idx].at;
            procs[idx].wt = procs[idx].tat - procs[idx].bt;
            completed++;
        }
    }
    print_metrics(procs);
}
