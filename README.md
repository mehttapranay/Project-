# Twixt

A terminal-based implementation of the two-player board game Twixt, written in C as a first-year programming project at IIIT Hyderabad.

---

## What is Twixt?

Twixt is a connection board game played on a 24×24 grid. Two players — Red and Black — take turns placing pegs on the board. The goal is to build a connected chain of pegs and bridges from one side of the board to the other before your opponent does.

- **Red** connects top to bottom
- **Black** connects left to right
- Corner squares are off-limits

It sounds simple. It isn't.

---

## How to build and run

You'll need `gcc` and `make`.

```bash
git clone https://github.com/mehttapranay/Twixt-Project-2025101129.git
cd Twixt-Project-2025101129
make
./twixt
```

The game runs entirely in the terminal. The board is printed after each move, with `R` for red pegs and `B` for black pegs.

---

## How to play

When it's your turn, enter the column letter and row number of where you want to place your peg — for example, `C 5` places a peg at column C, row 5.

The board is labeled A–X across and 1–24 down. The border rows/columns belong to the respective players (rows 1 and 24 are Red's edges, columns A and X are Black's edges).

---

## Files

| File | What it does |
|------|--------------|
| `main.c` | Game loop, input handling, win detection |
| `board.c` | Board display and rendering logic |
| `Makefile` | Build configuration |

---

## What I learned building this

This was my first proper multi-file C project. A few things that took longer than expected:

- Representing the board state cleanly with a struct
- Getting the terminal board to print correctly (the border alignment was annoying)
- Thinking through the win condition — checking for a connected path across the board

The bridge-placement logic (where a peg can "link" to another peg in an L-shape) was the trickiest part to get right.

---

## Known limitations

- No AI opponent — it's two players on the same keyboard
- No bridge visualization in the terminal (only pegs are shown)
- Input validation is basic; entering an out-of-range coordinate may cause issues

---

## Built with

- C (C99)
- gcc
- Makefile

---

*Project submitted for the Programming course at IIIT Hyderabad, 2025.*
