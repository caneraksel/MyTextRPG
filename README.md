# MyTextRPG v0.1 Beta

A lightweight, cross-platform turn-based terminal text RPG written in C.

## Features
- **3 Classes:** Tank (double starting HP), Ranger (double starting crit chance, no miss chance), Healer (double heal)
- **Progression:** Forest encounters, treasure room bonuses, dungeon fights, and an evil dragon boss
- **Commands:** `a` (attack), `d` (defend), `h` (heal), `e` (help), `i` (info), `c` (close)

## Build & Run
```bash
# macOS / Linux
gcc MyTextRPG.c -o MyTextRPG
./MyTextRPG

# Windows (MinGW / GCC)
gcc MyTextRPG.c -o MyTextRPG.exe
MyTextRPG.exe
```

Pre-built binaries for Windows, macOS, and Linux are available under the **Releases** tab.
### Running Pre-built Binary on macOS
If macOS blocks the file or opens it in TextEdit, run these commands once in Terminal (replace `~/Downloads` if you saved the file elsewhere):

```bash
chmod +x ~/Downloads/MyTextRPG-macos
xattr -d com.apple.quarantine ~/Downloads/MyTextRPG-macos
~/Downloads/MyTextRPG-macos
