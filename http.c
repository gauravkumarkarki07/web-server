struct HttpRequest
{
    char method
};

int constructResponseHeaders()
{
    char response[1024];
    const char *status_line = "HTTP/1.1 200 OK\r\n";
    const char *content_type = "Content-Type: text/html\r\n";
    const char *connection = "Connection: close\r\n";
    const char *body = "<html><body><h1>Hello, World!</h1></body></html>";

    snprintf(response, sizeof(response), "%s%s%s\r\n%s", status_line, content_type, connection, body);

    printf("%s", response);
    return 0;
}