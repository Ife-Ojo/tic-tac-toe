# Tic Tac Toe

A simple command-line Tic Tac Toe game written in C.
This project demonstrates basic game logic, loops, condition checking, and array handling.

---

## 🎮 Features

* 2-player turn-based gameplay
* Input validation (prevents invalid moves)
* Win detection (rows, columns, diagonals)
* Draw detection
* Clean console board display

---

## 🧠 How It Works

The game uses a 3x3 array to represent the board.
Players take turns entering row and column positions.
After each move, the program checks for:

* A win condition
* A draw condition
* Or continuation of the game

---

## 🚀 How to Run

### Compile

```bash
gcc main.c -o tictactoe
```

### Run

```bash
./tictactoe
```

(On Windows:)

```bash
tictactoe.exe
```

---

## 📁 Project Structure

```
.
├── main.c        # Game logic and main program
├── README.md     # Project documentation
```

---

## 🎯 Future Improvements

* Add AI opponent (single-player mode)
* Improve UI (grid formatting / colors)
* Build GUI version

---

## 🛠 Built With

* C (C99 standard)
* GCC Compiler
