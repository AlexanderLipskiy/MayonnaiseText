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
[2]              Add text
[3]           Delete file
[0]                  Exit
Enter the operation: 1
Enter the name (file.mayo): file.mayo
Created successfully

Enter the operation: 2
Enter the name (file.mayo): file.mayo
Enter your text (enter ":end." to end input):
Hello, World!
This is multi-line input
:end.

Enter the operation: 0
```
`file.mayo`:
```
Hello, World!
This is multi-line input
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

- Automatic `.mayo` file extension handling
- File content preview in the console

## Latest update

Version `2026.12.05.1alpha2`
- Added input validation
- Added multi-line text input mode

## Author

Alexander Lipskiy