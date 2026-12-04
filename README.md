# MayonnaiseText

A lightweight, free, and open-source C++ text editor for quick notes with native `.mayo` format support.

## What Mayonnaise can do?

- Create files
- Append text to files
- Delete files

## Examples

`MayonnaiseText`:
```
Option        Description
-------------------------
[1]              New file
[2]              Add line
[3]           Delete file
[0]                  Exit
Enter the operation: 1
Enter the name (file.mayo): myfile.mayo
Created successfully

Enter the operation: 2
Enter the name (file.mayo): myfile.mayo
Enter your text:
Hello, World!

Enter the operation: 0
Thanks for using MayonnaiseText!
```
`myfile.mayo`:
```
Hello, World!
```

## Build and run

- from Visual Studio:
1. Open `MayonnaiseText.cpp` in Visual Studio.
2. Press `Ctrl+Shift+B` to build and `Ctrl+F5` to run.
- from Developer PowerShell:
```
cl /nologo /EHsc /std:c++20 /W4 /utf-8 MayonnaiseText.cpp
.\MayonnaiseText.exe
```

## Roadmap

- Bug fixes and input validation
- Automatic `.mayo` file extension handling
- Multi-line text input mode
- File content preview in the console

## Author

Alexander Lipskiy