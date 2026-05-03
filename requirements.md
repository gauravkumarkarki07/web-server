Requirement

- Functional

  - Server listen to port
  - accept client connection and http request with a http endpoint
  - send back proper http response
  - rate limit client (fixed window rate limit)

- Scope

  - Does not need auth and any of those
  - Rate limit based on Ip
  - Rate Limit do'not need to be configurable
  - Only Get and options request for now

- Entities
  - Server listen for http connection
  - Client accept
  - Rate limit logic
  - Http request response handling
