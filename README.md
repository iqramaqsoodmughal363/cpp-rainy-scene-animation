# 🌧️ Rainy Scene Animation in C++

> A C++ graphics program using the **BGI (Borland Graphics Interface)** library that displays a rainy scene with clouds and falling rain drops.

---

## 📋 Overview

This program demonstrates **basic animation and graphics primitives** using the BGI library. A rainy scene is created with static clouds and randomly positioned rain drops that are refreshed continuously to simulate a rain shower.

**Key Concepts:**
- **Clouds:** Drawn using overlapping ellipses.
- **Rain Drops:** Randomly positioned vertical lines.
- **Animation Loop:** Continuously redraws the rain drops.
- **Graphics Primitives:** `fillellipse`, `line`, `setcolor`, `setfillstyle`.

---

## ✨ Features

- ✅ Blue sky background
- ✅ Three fluffy clouds made of overlapping ellipses
- ✅ 100 random rain drops (vertical lines)
- ✅ Press any key to exit the animation
- ✅ Clean and well-commented implementation
- ✅ Beginner-friendly with proper comments

---

## ⏱️ Complexity Analysis

| Measure | Value |
| :---: | :--- |
| **Time Complexity** | O(frames × drops) – Constant time per frame. |
| **Space Complexity** | O(1) – No extra memory used. |

---

## 💻 Sample Output

- A blue sky with three gray clouds at the top.
- White vertical lines (rain) falling randomly across the screen.
- The rain refreshes continuously, creating a rainy effect.
- The animation continues until a key is pressed.

---

## 🧮 Program Logic & Execution Flow

### 1. **`main()`**
- Sets up the graphics window using `initgraph()`.
- Runs while no key is pressed (`!kbhit()`):
  - Clears the screen using `cleardevice()`.
  - Sets the background to blue (`setbkcolor(BLUE)`).
  - Draws three clouds using overlapping ellipses:
    - Cloud 1: `(100, 80)` with radii `(50, 30)`.
    - Cloud 2: `(150, 70)` with radii `(60, 35)`.
    - Cloud 3: `(200, 85)` with radii `(50, 30)`.
  - Draws 100 rain drops (random positions):
    - `x = rand() % getmaxx()`
    - `y = rand() % getmaxy()`
    - Draws a vertical line from `(x, y)` to `(x, y + 10)`.
  - Adds a delay (`delay(80)`) to control frame rate.

### 2. **Exit**
- Closes the graphics window using `closegraph()`.

---

## 🛠️ How to Compile and Run (Windows Only)

### 🪟 For Windows Users (Using Turbo C++ / WinBGIm)

#### Option 1: Using Turbo C++ (Old School)
1. Open Turbo C++.
2. Create a new file and paste the code.
3. Go to **Options → Linker → Libraries** and enable the Graphics library.
4. Compile and run (Ctrl+F9).

#### Option 2: Using WinBGIm (Modern Windows)
1. Download WinBGIm from: http://winbgim.codecutter.org/
2. Install and set up the library in your compiler.
3. Compile with:
   ```bash
   g++ -std=c++11 rainy_scene.cpp -lbgi -lgdi32 -lcomdlg32 -luuid -loleaut32 -lole32
Run: rainy_scene.exe

📂 Project Structure

cpp-rainy-scene-animation/
│
├── rainy_scene.cpp   # Main source code file
└── README.md         # Project documentation (this file)
🔍 Real-World Applications
Educational Projects: Teaching graphics programming and animation.

Game Development: Weather effects and atmospheric scenes.

UI/UX Prototyping: Demonstrating animated backgrounds.

Screen Savers: Calming rainy scene screensaver.

Creative Coding: Artistic visualizations.

🧠 Key Learnings
Cloud Drawing: Using overlapping ellipses to create fluffy shapes.

Randomization: Using rand() to generate random drop positions.

Animation Loop: The game loop pattern (update → render → delay).

Graphics Primitives: fillellipse and line for drawing.

Frame Control: delay() determines the animation speed.

🔧 Potential Enhancements
Falling Rain: Make rain drops fall downward over time.

Lightning: Add occasional lightning flashes.

Wind Effect: Tilt the rain drops at an angle.

Sound Effects: Add thunder and rain sounds.

Cross-Platform: Use SDL, SFML, or OpenGL for portability.

User Control: Allow the user to change drop speed or count.

⚠️ Important Notes
This program is Windows-only due to the BGI library dependency.

For Turbo C++ users: You may need to adjust the graphics driver and mode.

For modern compilers: WinBGIm is recommended.

The graphics functions may not work directly on Linux/macOS.

👩‍💻 Author
Iqra Maqsood Mughal
C++ Developer | Programming Enthusiast

📅 Date
August 11, 2026

📄 License
This project is open-source and intended for educational purposes.
