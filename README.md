# CPU Scheduling Algorithms in C++

This project implements three popular CPU Scheduling Algorithms using C++:

- FCFS (First Come First Serve)
- SJF (Shortest Job First - Non Preemptive)
- Round Robin Scheduling

The program calculates:

- Waiting Time (WT)
- Turnaround Time (TAT)
- Completion Time (CT)

---

# Features

✅ FCFS Scheduling  
✅ SJF Scheduling  
✅ Round Robin Scheduling  
✅ User Input for Arrival Time and Burst Time  
✅ Time Quantum Support for Round Robin  
✅ Simple Console-Based Output  
✅ Beginner Friendly C++ Code

---

# Algorithms Included

## 1. FCFS (First Come First Serve)

Processes are executed in the order they arrive.

### Advantages
- Simple implementation
- Easy to understand

### Disadvantages
- Can cause long waiting times
- Not efficient for short processes

---

## 2. SJF (Shortest Job First)

The process with the smallest burst time executes first.

### Advantages
- Minimizes average waiting time

### Disadvantages
- Can cause starvation for longer processes

---

## 3. Round Robin

Each process gets a fixed CPU time slice called Quantum.

### Advantages
- Fair scheduling
- Good for time-sharing systems

### Disadvantages
- Performance depends on quantum size

---

# Technologies Used

- C++
- STL Queue
- STL Vector

---

# How to Compile

Using g++ compiler:

```bash
g++ scheduling.cpp -o scheduling

