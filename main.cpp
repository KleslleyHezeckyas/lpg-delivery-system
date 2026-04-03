#include <iostream>
#include <vector>
#include "Client.h"
#include "Order.h"

std::vector<Client> clients;
std::vector<Order> orders;

int clientIdCounter = 1;
int orderIdCounter = 1;

void addClient() {
    std::string name, phone;

    std::cout << "Client name: ";
    std::cin >> name;

    std::cout << "Phone: ";
    std::cin >> phone;

    clients.push_back(Client(clientIdCounter++, name, phone));
    std::cout << "✅ Client added!\n";
}

void listClients() {
    if (clients.empty()) {
        std::cout << "No clients found.\n";
        return;
    }

    for (auto &c : clients) {
        std::cout << "ID: " << c.id 
                  << " | Name: " << c.name 
                  << " | Phone: " << c.phone << "\n";
    }
}

void createOrder() {
    int clientId;
    std::cout << "Enter client ID: ";
    std::cin >> clientId;

    bool found = false;
    for (auto &c : clients) {
        if (c.id == clientId) {
            found = true;
            break;
        }
    }

    if (!found) {
        std::cout << "❌ Client not found!\n";
        return;
    }

    orders.push_back(Order(orderIdCounter++, clientId));
    std::cout << "✅ Order created!\n";
}

void listOrders() {
    if (orders.empty()) {
        std::cout << "No orders found.\n";
        return;
    }

    for (auto &o : orders) {
        std::cout << "Order ID: " << o.id
                  << " | Client ID: " << o.clientId
                  << " | Status: " << o.status << "\n";
    }
}

void updateOrderStatus() {
    int orderId;
    std::cout << "Enter order ID: ";
    std::cin >> orderId;

    for (auto &o : orders) {
        if (o.id == orderId) {
            std::cout << "1. Pending\n2. Out for Delivery\n3. Delivered\nChoose: ";
            int option;
            std::cin >> option;

            switch(option) {
                case 1: o.status = "Pending"; break;
                case 2: o.status = "Out for Delivery"; break;
                case 3: o.status = "Delivered"; break;
                default: std::cout << "Invalid option\n"; return;
            }

            std::cout << "✅ Status updated!\n";
            return;
        }
    }

    std::cout << "❌ Order not found!\n";
}

int main() {
    int option;

    do {
        std::cout << "\n=== GAS DELIVERY SYSTEM ===\n";
        std::cout << "1. Add Client\n";
        std::cout << "2. List Clients\n";
        std::cout << "3. Create Order\n";
        std::cout << "4. List Orders\n";
        std::cout << "5. Update Order Status\n";
        std::cout << "0. Exit\n";
        std::cout << "Choose: ";
        std::cin >> option;

        switch (option) {
            case 1: addClient(); break;
            case 2: listClients(); break;
            case 3: createOrder(); break;
            case 4: listOrders(); break;
            case 5: updateOrderStatus(); break;
            case 0: std::cout << "Exiting...\n"; break;
            default: std::cout << "Invalid option\n";
        }

    } while (option != 0);

    return 0;
}