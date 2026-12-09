# Hotel Loyalty Points Tier Manager

## Project Information
- **Project Code:** P131
- **Project Name:** Hotel Loyalty Points Tier Manager
- **Language:** C++
- **Domain:** Hotel Management
- **Concept:** Object-Oriented Programming (OOP)

## Description
A console-based Hotel Loyalty Points Management System that manages customer loyalty points, redemptions, and membership tiers.

Customers earn points after hotel stays and redeem points when required. Their membership tier is automatically determined by their total points.

## Features
- Record hotel stays and add loyalty points.
- Redeem customer loyalty points.
- Compare members using operator overloading.
- Display a points-based leaderboard.
- Automatically calculate membership tiers.
- Track total issued points.
- Handle invalid transactions using exceptions.

## Membership Tiers

| Points | Tier |
|---|---|
| 0–499 | Silver |
| 500–999 | Gold |
| 1000+ | Platinum |

## OOP Concepts Used
- Classes and Objects
- Constructors
- Operator Overloading (`+=`, `-=`, `>`)
- Constant Data Members
- Static Data Members
- Exception Handling
- This Pointer
- Array of Objects

## How to Run

1. Clone the repository.
2. Open the project folder.
3. Compile the program:

```bash
g++ hotelloyalty.cpp -o hotelloyalty
```

4. Run the program:

```bash
./hotelloyalty
```

For Windows PowerShell:

```powershell
.\hotelloyalty.exe
```

## Author
Ajit Kumar Das
