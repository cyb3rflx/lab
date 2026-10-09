import socket
import sys
import os

#Usage python server.py 127.0.0.1:4000
#python server.py unix:///tmp/echo.sock

if len(sys.argv) < 2:
    print("Usage TCP:")
    print("python server.py 127.0.0.1:4000")
    print("Usage Unix socket:")
    print("python server.py unix:///tmp/echo.sock")
    sys.exit(1)

SOCKET = sys.argv[1]
SOCKET_TYPE = ""

if SOCKET.startswith("unix://"):
    SOCKET_TYPE = socket.AF_UNIX
    SOCKET = SOCKET.removeprefix("unix://")
    if os.path.exists(SOCKET):
        os.remove(SOCKET)
else:
    IP, PORT = SOCKET.split(":")
    SOCKET = (IP, int(PORT))
    SOCKET_TYPE = socket.AF_INET

def server():
    with socket.socket(SOCKET_TYPE, socket.SOCK_STREAM) as sock:
        sock.bind(SOCKET)
        sock.listen()
        while True:
            conn, _ = sock.accept()
            with conn:
                while True:
                    data = conn.recv(1024)
                    if not data:
                        break
                    conn.sendall(data)

if __name__ == "__main__":
    server()
