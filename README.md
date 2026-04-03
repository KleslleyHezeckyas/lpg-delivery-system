# Gas Delivery System (C++)

A simple command-line application written in C++ to manage gas delivery operations, including client registration and order tracking.

## Overview

This project simulates a basic gas delivery system where users can:
- Register clients
- Create delivery orders
- View client and order lists
- Update order status

The application is designed with a modular structure using object-oriented principles, making it easy to maintain and extend.

## Features

- Client management (add and list clients)
- Order creation linked to clients
- Order status updates (Pending, Out for Delivery, Delivered)
- Simple and interactive CLI interface
- Clean and readable code structure

## Project Structure
gas-delivery-system/
│── main.cpp
│── Client.h
│── Order.h
## Technologies Used

- C++
- Standard Library (STL)

## How to Compile and Run

Make sure you have a C++ compiler (such as g++) installed.

### Compile
g++ main.cpp -o gas-system
### Run
./gas-system
## Example Usage

1. Add a new client  
2. List all clients  
3. Create a new order using a client ID  
4. View all orders  
5. Update order status  

## Future Improvements

- Persistent data storage (file or database)
- Input validation improvements
- Search functionality (by client or order ID)
- Graphical user interface
- Integration with external systems or APIs

## Author

Developed as a practice project to demonstrate C++ programming, object-oriented design, and basic system architecture.
