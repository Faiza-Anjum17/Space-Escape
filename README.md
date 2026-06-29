# Space Escape (Console-Based 2D Endless Runner)

A light, retro-style 2D endless runner game built purely in standard C++ for the terminal environment. The game features an active gameplay loop, simple graphics mechanics via character formatting layouts, real-time input capture, and custom score calculations without relying on any heavy external platform engines or graphical setup libraries.

## 🚀 Features
- **Zero Configuration Setup:** Runs instantly out-of-the-box on standard systems without requiring complex SDKs or graphic utility packages (like OpenGL/GLUT).
- **Asynchronous Jump Controls:** Implements non-blocking keyboard tracking processing matrices using `<conio.h>` to let the player jump instantly using the spacebar.
- **Dynamic Obstacle Generation:** Randomizes oncoming asteroid markers ('X') across a rolling ground track using system time seeds.
- **State Machine Management:** Seamless screen context adjustments switching accurately between the primary Main Menu screen, Active Game track, and Game Over layout.
- **Frame Optimization:** Regulates active process execution rates natively using clean delay frames (`Sleep()`) to control internal execution speed.

---

## 📂 Project Architecture

The software utilizes a unified execution setup framework:
- **Game State Matrices:** Keeps track of execution context using structured states (`MENU`, `GAME`, `GAME_OVER`).
- **Input Intercept Processing:** Constantly monitors key parameters via non-blocking operational check buffers (`_kbhit()`).
- **Physics Calculation:** Calculates altitude variations on active intervals when jumping is active, returning the sprite safely back down to base coordinates.

---

## 🎮 How To Play

1. **Launch the Application:** Compile and run the source file directly through any local compiler platform or Integrated Development Environment (IDE).
2. **Main Menu Selection:** Type `1` to launch the active game track or `2` to shut down the console workspace.
3. **Control Configuration:** Tap the **Spacebar** during gameplay intervals to make your character leap over oncoming hazards ('X').
4. **Game Reset Loop:** When a collision occurs, press any button on the Game Over screen to safely return to the Main Menu.

---

## 💻 System Prerequisites and Compilation

### Environment Configuration
- **Operating System:** Windows (relies on `<windows.h>` and `<conio.h>` processing functions).
- **Toolchain:** Any standard standard C++ compiler configuration tool.

### Build Directives
Compile the unified system layout using your terminal:
```bash
g++ main.cpp -o SpaceEscape.exe
