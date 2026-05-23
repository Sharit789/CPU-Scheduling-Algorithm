#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

struct Process {
    int pid, arrival, burst;
    int completion, waiting, turnaround;
};

// FCFS Scheduling
void fcfs(vector<Process> p) {
    int time = 0;

    for (int i = 0; i < p.size(); i++) {
        if (time < p[i].arrival)
            time = p[i].arrival;

        time += p[i].burst;
        p[i].completion = time;
        p[i].turnaround = p[i].completion - p[i].arrival;
        p[i].waiting = p[i].turnaround - p[i].burst;
    }

    cout << "\nFCFS Result:\n";
    for (auto x : p) {
        cout << "P" << x.pid << " WT=" << x.waiting
             << " TAT=" << x.turnaround << endl;
    }
}

// SJF (Non-preemptive)
void sjf(vector<Process> p) {
    int n = p.size(), time = 0;
    vector<bool> done(n, false);

    for (int count = 0; count < n; count++) {
        int idx = -1, minBT = 1e9;

        for (int i = 0; i < n; i++) {
            if (!done[i] && p[i].arrival <= time && p[i].burst < minBT) {
                minBT = p[i].burst;
                idx = i;
            }
        }

        if (idx == -1) {
            time++;
            count--;
            continue;
        }

        time += p[idx].burst;
        p[idx].completion = time;
        p[idx].turnaround = p[idx].completion - p[idx].arrival;
        p[idx].waiting = p[idx].turnaround - p[idx].burst;
        done[idx] = true;
    }

    cout << "\nSJF Result:\n";
    for (auto x : p) {
        cout << "P" << x.pid << " WT=" << x.waiting
             << " TAT=" << x.turnaround << endl;
    }
}

// Round Robin
void roundRobin(vector<Process> p, int quantum) {
    int n = p.size();
    queue<int> q;
    vector<int> remaining(n);

    for (int i = 0; i < n; i++) {
        remaining[i] = p[i].burst;
    }

    int time = 0;
    q.push(0);

    while (!q.empty()) {
        int i = q.front();
        q.pop();

        if (remaining[i] > quantum) {
            time += quantum;
            remaining[i] -= quantum;
            q.push(i);
        } else {
            time += remaining[i];
            remaining[i] = 0;

            p[i].completion = time;
            p[i].turnaround = p[i].completion - p[i].arrival;
            p[i].waiting = p[i].turnaround - p[i].burst;
        }
    }

    cout << "\nRound Robin Result:\n";
    for (auto x : p) {
        cout << "P" << x.pid << " WT=" << x.waiting
             << " TAT=" << x.turnaround << endl;
    }
}

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    vector<Process> p(n);

    for (int i = 0; i < n; i++) {
        p[i].pid = i + 1;
        cout << "Arrival & Burst time for P" << i + 1 << ": ";
        cin >> p[i].arrival >> p[i].burst;
    }

    fcfs(p);
    sjf(p);

    int quantum;
    cout << "\nEnter time quantum for Round Robin: ";
    cin >> quantum;
    roundRobin(p, quantum);

    return 0;
}

