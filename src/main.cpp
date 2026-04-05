#include "HttpServer.h"
#include "Database.h"
#include <iostream>

int main() {
    // Initialize database
    Database db("database/tickets.db");
    if (!db.open()) {
        std::cerr << "Failed to open database" << std::endl;
        return 1;
    }
    
    // Start HTTP server on port 8080
    HttpServer server(8080);
    std::cout << "Server running on http://localhost:8080" << std::endl;
    server.start();
    
    return 0;
}