#ifndef PROCESS_H
#define PROCESS_H
#include <bits/stdc++.h>
using namespace std;

struct Process {
    int pid;
    int at; // arrival time
    int bt; // burst time
    int rt; // remaining time
    int priority;
    int ct=0, tat=0, wt=0, st=-1;
};

#endif
