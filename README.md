*This project has been created as part of the 42 curriculum by , , .*

# ft_irc

## Description

`ircserv` is an IRC server written in C++98. It handles multiple clients at the same time with a single `poll()` loop and non-blocking sockets, without forking.

Features (mandatory part):

- Connection password, nickname and username registration
- Private messages between users
- Channels: messages sent to a channel are forwarded to every other member
- Channel operators and regular users
- Operator commands: `KICK`, `INVITE`, `TOPIC` and `MODE` (`i`, `t`, `k`, `o`, `l`)

Server-to-server communication is not implemented, as required by the subject.

## Instructions

### Build

```sh
make        # builds ./ircserv
make clean  # removes object files
make fclean # removes object files and the binary
make re     # rebuilds from scratch
```

### Run

```sh
./ircserv <port> <password>
```

- `port`: the port the server listens on (all network interfaces)
- `password`: the password every client must send with `PASS`

### Connect with the reference client (irssi)

```
/connect 127.0.0.1 <port> <password>
/join #channel
```

### Connect with nc

```sh
nc -C 127.0.0.1 <port>
PASS <password>
NICK alice
USER alice 0 * :Alice
JOIN #channel
PRIVMSG #channel :hello
```

## Resources

- [RFC 1459 — Internet Relay Chat Protocol](https://datatracker.ietf.org/doc/html/rfc1459)
- [RFC 2812 — Internet Relay Chat: Client Protocol](https://datatracker.ietf.org/doc/html/rfc2812)
- [Modern IRC Client Protocol (ircdocs)](https://modern.ircdocs.horse/)
- [irssi documentation](https://irssi.org/documentation/)
- `man 2 poll`, `man 2 socket`, `man 2 accept`, `man 2 recv`, `man 2 send`

### AI usage

-
-
