import socket


IP = "172.16.0.10"
PORT = 5000


with socket.socket(socket.AF_INET, socket.SOCK_STREAM) as sock:
    sock.connect((IP, PORT))
    buffer = b""
    while True:
        sock.sendall(b"Hello\n")
        data = sock.recv(1024)
        if not data:
            break
        buffer += data
        while b"\n" in buffer:
            line, buffer = buffer.split(b"\n", 1)
            print(line.decode(), flush=True)
