# Mini Cloud Services Dashboard (OOP in C++)

This is a beginner-friendly C++ project that demonstrates Object-Oriented Programming (OOP) concepts.  
The project simulates the management of cloud services with a simple dashboard.  
Each service can be started, stopped, restarted, and monitored.

## Project Structure

- `Service.h` / `Service.cpp` : defines the Service class, which represents a cloud service.
- `Dashboard.h` / `Dashboard.cpp` : defines the Dashboard class, which manages multiple Service objects.
- `main.cpp` : the main program that uses Service and Dashboard classes.

## Concepts Used

- Classes and Objects
- Encapsulation (private attributes)
- Methods (start, stop, displayStatus)
- Aggregation / Composition (Dashboard has Services)

## How to Run

1. Compile the program:
   ```bash
   g++ main.cpp Service.cpp Dashboard.cpp -o cloud_services
