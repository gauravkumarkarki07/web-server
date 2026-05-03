#include <time.h>

struct StatusLine
{
    char *httpVersion;
    int statusCode;
    char *reasonPhrase;
};

struct Headers
{
    char *contentType;
    int contentLength;
    char *date;
    char *server;
};

struct HttpResponse
{
    struct StatusLine statusLine;
    struct Headers headers;
    char *body;
};

struct Headers constructHeaders()
{
    time_t now = time(NULL);

    struct Headers headers;
    headers.contentType = "application/json";

    headers.contentLength = 3;

    char buffer[128];
    strftime(buffer, sizeof(buffer),
             "%a, %d %b %Y %H:%M:%S GMT",
             gmtime(&now));

    headers.date = strdup(buffer);

    headers.server = "Gaurav's Server";

    return headers;
}

struct StatusLine constructStatusline()
{
    struct StatusLine statusLine;
    statusLine.httpVersion = "HTTP/1.1";
    statusLine.statusCode = 200;
    statusLine.reasonPhrase = "OK";

    return statusLine;
}

struct HttpResponse constructResponse()
{
    struct HttpResponse response;
    response.statusLine = constructStatusline();
    response.headers = constructHeaders();
    response.body = "Hey";
    return response;
};
