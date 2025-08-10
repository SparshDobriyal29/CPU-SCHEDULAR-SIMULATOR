#ifndef PRIORITY_H
#define PRIORITY_H
#include "process.h"
#include <vector>
using namespace std;
void priority_nonpreemptive(vector<Process> procs);
void priority_preemptive(vector<Process> procs);
#endif
