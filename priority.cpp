#include "priority.h"
#include "utils.h"
#include <bits/stdc++.h>
using namespace std;

void priority_nonpreemptive(vector<Process> procs) {
    int n = procs.size(), completed=0, time=0;
    vector<bool> done(n,false);
    while (completed<n) {
        int idx=-1; int bestP = INT_MAX;
        for (int i=0;i<n;i++){
            if (!done[i] && procs[i].at<=time) {
                if (procs[i].priority < bestP) { bestP=procs[i].priority; idx=i; }
                if (procs[i].priority==bestP && procs[i].at < procs[idx].at) idx=i;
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

void priority_preemptive(vector<Process> procs) {
    int n = procs.size(), completed=0, time=0;
    vector<bool> started(n,false);
    while (completed<n) {
        int idx=-1; int bestP = INT_MAX;
        for (int i=0;i<n;i++){
            if (procs[i].at<=time && procs[i].rt>0) {
                if (procs[i].priority < bestP) { bestP = procs[i].priority; idx=i; }
                if (procs[i].priority==bestP && procs[i].at < procs[idx].at) idx=i;
            }
        }
        if (idx==-1) { time++; continue; }
        if (!started[idx]) { procs[idx].st = time; started[idx]=true; }
        procs[idx].rt--;
        time++;
        if (procs[idx].rt==0) {
            procs[idx].ct=time;
            procs[idx].tat=procs[idx].ct-procs[idx].at;
            procs[idx].wt=procs[idx].tat-procs[idx].bt;
            completed++;
        }
    }
    print_metrics(procs);
}
