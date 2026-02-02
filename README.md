# Mini Cloud Services Dashboard (OOP in C++)

This is a beginner-friendly C++ project demonstrating **Object-Oriented Programming (OOP)** concepts.  
The project simulates the management of cloud services through a simple dashboard.  
Each service can be started, stopped, restarted, and monitored.

## Project Structure

- `service.h` / `service.cpp` : defines the **abstract Service class**, parent of all services (WebService, DatabaseService, CacheService, StorageService).  
- `webservice.h/cpp`, `databaseservice.h/cpp`, `cacheservice.h/cpp`, `storageservice.h/cpp` : define the **derived classes** that override start, stop, and restart methods.  
- `dashboard.h` / `dashboard.cpp` : defines the **Dashboard class**, which manages multiple Service objects.  
- `main.cpp` : main program that creates services and dashboard, demonstrating polymorphism and aggregation.

## Concepts Demonstrated

- **Classes and Objects**  
- **Encapsulation** (private/protected attributes)  
- **Abstraction** (abstract Service class)  
- **Inheritance & Polymorphism** (WebService, DatabaseService, etc.)  
- **Composition** (Dashboard contains Services)  

## UML Diagrams

### Use Case Diagram

![Use Case Diagram](./UML/Uc_diagram.png)

### Class Diagram

![Class Diagram](./UML/Class_diagram.png)

## How to Run

1. Compile the program:

g++ main.cpp service.cpp dashboard.cpp webservice.cpp databaseservice.cpp cacheservice.cpp storageservice.cpp -o cloud_services

