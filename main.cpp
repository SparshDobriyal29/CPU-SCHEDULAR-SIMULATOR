#include <bits/stdc++.h>
#include "fcfs.h"
#include "sjf.h"
#include "srtf.h"
#include "priority.h"
#include "rr.h"
#include "process.h"
using namespace std;

vector<Process> input_processes() {
    int n;
    cout << "Number of processes: "; cin >> n;
    vector<Process> procs(n);
    for (int i=0;i<n;i++){
        procs[i].pid = i+1;
        cout << "Process " << procs[i].pid << " Arrival Time Burst Time Priority: ";
        cin >> procs[i].at >> procs[i].bt >> procs[i].priority;
        procs[i].rt = procs[i].bt;
    }
    return procs;
}

void show_menu() {
    cout << "CPU Scheduler Simulator - Modular C++\n";
    cout << "1. FCFS (non-preemptive)\n";
    cout << "2. SJF (non-preemptive)\n";
    cout << "3. SRTF (preemptive SJF)\n";
    cout << "4. Priority (non-preemptive)\n";
    cout << "5. Priority (preemptive)\n";
    cout << "6. Round Robin\n";
}

int main(){
    while (true) {
        show_menu();
        int choice; cout << "Choice (0 to exit): "; cin >> choice;
        if (choice==0) break;
        auto procs = input_processes();
        if (choice==1) fcfs(procs);
        else if (choice==2) sjf_nonpreemptive(procs);
        else if (choice==3) srtf(procs);
        else if (choice==4) priority_nonpreemptive(procs);
        else if (choice==5) priority_preemptive(procs);
        else if (choice==6) {
            int q; cout << "Time Quantum: "; cin >> q;
            round_robin(procs, q);
        } else cout << "Invalid choice\n";
        cout << "-------------------------------------\n";
    }
    cout << "Goodbye!\n";
    return 0;
}
