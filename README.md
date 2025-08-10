# CPU Scheduling Simulator

A simple C++ program to demonstrate and compare several common CPU scheduling algorithms.

## Algorithms Implemented

* First-Come, First-Served (FCFS)
* Shortest Job First (SJF)
* Shortest Remaining Time First (SRTF)
* Priority Scheduling
* Round Robin (RR)

## How to Compile and Run

1.  **Compile the Program:**
    Open your terminal in the project directory and run the following command:
    ```bash
    g++ main.cpp fcfs.cpp priority.cpp rr.cpp sjf.cpp srtf.cpp utils.cpp -o scheduler
    ```

2.  **Run the Executable:**
    Once compiled, run the program with this command:
    ```bash
    # On Linux or macOS
    ./scheduler

    # On Windows
    .\scheduler.exe
    ```
