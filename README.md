# ✊ ✋ ✌️ Rock - Paper - Scissors (C++)

A lightweight, local multiplayer implementation of the classic **Rock, Paper, Scissors** game written in C++. This project demonstrates basic conditional logic, string handling, and user input validation.



## 📖 How it Works

The game follows the standard universal rules:
* **Rock** beats **Scissors** (Rock crushes Scissors)
* **Paper** beats **Rock** (Paper covers Rock)
* **Scissors** beats **Paper** (Scissors cut Paper)

## ✨ Features

* **Player vs Player**: Supports custom name entry for both players.
* **Input Validation**: Automatically detects and reports invalid choices (e.g., if a player enters 4 instead of 1-3).
* **Draw Detection**: Instantly recognizes identical choices.
* **Clean Interface**: Minimalist console-based UI with clear headers.

---

## 🎮 How to Play

### Prerequisites
* A C++ compiler (GCC, Clang, or MSVC).

### Execution
1.  **Compile the code**:
    ```bash
    g++ rps.cpp -o rps
    ```
2.  **Run the game**:
    ```bash
    ./rps
    ```

### Controls
Enter the number corresponding to your choice:
* `1` for **Rock**
* `2` for **Paper**
* `3` for **Scissors**

---

## 🛠️ Logic Breakdown

The game uses a simplified conditional structure to determine the winner:
```cpp
// Logic for Player 1 Winning
else if ((choice1 == 1 && choice2 == 3) || // Rock vs Scissors
         (choice1 == 2 && choice2 == 1) || // Paper vs Rock
         (choice1 == 3 && choice2 == 2))   // Scissors vs Paper