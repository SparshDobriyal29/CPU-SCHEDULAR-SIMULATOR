#include "fcfs.h"
#include "utils.h"
#include <bits/stdc++.h>
using namespace std;

void fcfs(vector<Process> procs) {
    sort(procs.begin(), procs.end(), [](const Process&a, const Process&b){
        if(a.at==b.at) return a.pid < b.pid;
        return a.at < b.at;
    });
    int time = 0;
    for (auto &p: procs) {
        if (time < p.at) time = p.at;
        p.st = time;
        time += p.bt;
        p.ct = time;
        p.tat = p.ct - p.at;
        p.wt = p.tat - p.bt;
    }
    print_metrics(procs);
}
