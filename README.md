# Minitalk

## 📚 Project Overview
**Minitalk** is a small communication program in C that allows sending messages between processes using UNIX signals. The goal of this project is to understand inter-process communication (IPC) and signal handling in C.

---

## 📌 Requirements
- Must be written in C.  
- Uses UNIX signals (`SIGUSR1` and `SIGUSR2`) to transmit messages.  
- Includes two programs:
  - **Server** – waits for messages from a client and prints them to standard output.  
  - **Client** – sends a string message to a server process using its PID.  
- Proper handling of signals and errors.  
- Messages of arbitrary length must be transmitted correctly.  

---

## ⚙️ Features
- Communication between client and server using signals.  
- Handles messages character by character.  
- Ensures proper synchronization between processes.  
- Prints received messages in the order sent.  

---

## 🛠 Installation
1. Clone the repository using GitHub CLI:
```bash
gh repo clone eng-juliet/minitalk
cd minitalk
```

2. Build the library using the Makefile:
```bash
make
```

3. Optional cleanup:
```bash
make clean   # Removes object files
make fclean  # Removes object files and libft.a
```
4. Run the programs:
```bash
# Start the server in one terminal
./server

# Send a message from the client in another terminal
./client <server_pid> "Hello World!"
```

## 📝 Author
**Juliet Haddadin** – 2025
