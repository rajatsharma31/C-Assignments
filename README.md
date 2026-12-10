# C Programming Assignment

Live: https://c-assignments.netlify.app/

A small web page that shows my **C programming assignment** in one place. Click a program in the list on the left, and its question and full source code appear on the right.

Made by **Rajat Sharma**, BCA 1st Semester, Dezyne École College.

Built with plain **HTML**, **CSS** and a little **JavaScript**. No frameworks.

---

## Features

- A list of 20 programs on the left, shown as buttons
- Click a program to load its `.c` file and show the code on the right
- The question for each program is shown as the title above the code
- Dark, code-editor style theme with a mono font for the code
- Hidden scrollbars for a clean look, while the panels still scroll
- Fully responsive: on small screens the program list becomes a horizontal strip above the code
- All 20 questions and answers are kept as separate `.c` files, so they are easy to edit

---

## Project structure

```
c assignment/
├── index.html          # the page and the JavaScript
├── css/
│   └── style.css       # all the styling
├── programs/
│   ├── program1.c
│   ├── program2.c
│   ├── ...
│   └── program20.c
└── README.md
```

---

## How to run

> **Important:** do not just double-click `index.html`.
> The page reads the `.c` files with `fetch()`, and browsers block that on `file://` pages, which shows a "Failed to fetch" error. Run it through a local server or put it online.

**Option 1: VS Code Live Server**
1. Install the **Live Server** extension in VS Code.
2. Right-click `index.html` and choose **Open with Live Server**.

**Option 2: GitHub Pages**
Upload the whole folder to a GitHub repository and turn on GitHub Pages. The page then works for everyone.

---

## The 20 programs

| No. | Question |
|---|---|
| 1 | Input student name and three subject marks, then print name, total, percentage and division using an else if ladder |
| 2 | Check whether a number is prime or not |
| 3 | Calculate the net television amount after discount, based on the type and size of the TV |
| 4 | Check whether a number is a palindrome using a while loop |
| 5 | Check whether a number is prime using a while loop |
| 6 | Print all Armstrong numbers between a given limit |
| 7 | Print a diamond pattern |
| 8 | Print the binary number of a given number |
| 9 | Find the first and second maximum numbers in an array of 10 elements |
| 10 | Search for an element in an array of 10 elements |
| 11 | Insert a new element at a given position in an array |
| 12 | Print all prime elements in an array of 10 unique elements, with repeated numbers rejected |
| 13 | Print a number in the series form (input 124, output 1, 12, 124, 2, 24, 4) |
| 14 | Multiply two 3X3 matrices after checking the dimensions |
| 15 | Sort 10 elements using Selection Sort or Bubble Sort, chosen by the user |
| 16 | Print the sum of every row of a 3X3 matrix |
| 17 | Print the sum of every column of a 3X3 matrix |
| 18 | Print a string in a pattern (input DOG, output D, DO, DOG, O, OG, G) |
| 19 | Print a given series up to a limit (1, 8, 72, 46, 521 ... n) |
| 20 | Print the Fibonacci series up to a limit |

---

## How it works

- Each button calls `loadFile('programs/programN.c', N)`.
- `fetch()` reads the `.c` file as text, and the text is placed inside a `<pre>` block so the spacing and line breaks stay the same.
- The `arr` list in the script holds the question for each program. Item number `N` is shown as the title.
- Each link points to a hidden `<span class="target">`. This stops the page from jumping when a button is clicked, so the list stays in place.

---

## Colors

All colors are set once at the top of `style.css` in `:root`.

| Variable | Used for |
|---|---|
| `--bg-dark` | page and code area background |
| `--bg-panel` | header, footer and left panel |
| `--bg-item` | program buttons |
| `--accent` | title and header line (sky blue) |
| `--green` | question title |
| `--orange` | code text |
| `--text` and `--text-muted` | normal and soft text |

Change these values to change the look of the whole page.

---

## How to add or change a program

1. Save the new program as `programs/programN.c`.
2. Add a button in the left list:
   `<li><a href="#pN" onclick="loadFile('programs/programN.c', N)">Program N</a></li>`
3. Add a matching `<span class="target" id="pN"></span>` at the top of `<body>`.
4. Add the question text to the `arr` list in the script.

---

## Built with

- HTML5
- CSS3: Flexbox, CSS variables, media queries
- JavaScript: `fetch()` API

---

## Author

**Rajat Sharma**
BCA 1st Semester, Dezyne École College

© 2026 Rajat Sharma. All rights reserved.
