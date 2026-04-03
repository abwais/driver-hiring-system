# Driver Hiring System

A C++ console application that determines whether a driver should be hired based on simple business rules.

## Hiring Criteria

The applicant is hired if **at least one** condition is met:

| Condition | Requirements |
|-----------|-------------|
| Has a recommendation | Automatically hired |
| No recommendation | Age ≥ 25 **and** valid driving license |

## Build & Run
```bash
g++ -o driver_hiring main.cpp
./driver_hiring
```

## Sample Output
```
Enter driver's age: 30
Does the driver have a driving license? 1
Does the driver have a recommendation? 0
Hired.
```
## Concepts Used

- Structs
- Boolean logic
- Function decomposition
- Console I/O