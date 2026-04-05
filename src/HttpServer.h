// HttpServer.h
class HttpServer {
private:
    int server_fd;
    int port;
public:
    HttpServer(int port);
    void start();
    void handleRequest(int client_socket);
};