# CHANGELOG

## Title
**Exercise 11 - `Character digital representation`**

## Description
This exercise teaches students how to simulate `Character-based digital representation`.
It opens a document with 20 rows of numeric values and 30 columns, each column is separate by a blank whitespace.
The user can play with darkness level with numeric value between 0 through 9.

## Features
The program is a console application.
- Prompt for a filename.
- Open the file provided by the user.
- Read character by character.
- Store each numeric character read converted to int value on int array
- Convert each numeric value to its symbol value representation.
- Store each signal to character array.
- Print value store in character string as symbol representation.


## Requirements
**Language:** ANSI C

## [0.2.0] 2025-11-24
### Added
- `char_to_int()` - Converts a digital character ('0' - '9') into its integer value
  **Arguments**
  - c - character (as an `int`, from `fgect()`).
  **Behavior**
  - Filters invalid character using `isdigit()` from `<ctype.h>`
  - Returns the numeric value between 0 and 9
  - Return 0 for non-digit input (fallback behavior, depending on your implementation)

## [0.1.0] 2025-11-20
### Update
- README with exercise source and author information.

### Library dependencies
- `ctype.h`
- `stdio.h`
- `stdlib.h`
- `mini_framework` - a custom toolkit desgined by me to speed up project development

## Installation
You can clone the project from github
- **Source:** git clone `https://github.com/AmauriDev/EX11C12.git`
- **IDE:** `https://www.codeblocks.org/downloads/`
Compile it

## Usage
**Windows platform:**
Inside the project folder, navigate to the `build/` directory.
Open a CMD windows and run:
`11-exercise`

## Project structure
`project-root`
- `build/` -  compiled executable
- `docs/`  - documentation files
- `mini_framework/` - custom helper functions
- `pseudocode/` - algorithm design and pseudocode

## Modules.
- `main()` All the logic is currently inside the main module. Later, it will be modularize into separate functionalities.

## License
This project is released under the MIT License.  
It applies only to the source code and documentation written by me. 
For the complete license text, see the [LICENSE](LICENSE.md) file.
The original exercise description comes from *C Primer Plus, 3rd Edition* (Stephen Prata, Sams Publishing, 1998) and is the property of its respective author and publisher.


## Author
- Amauris Frias

### Exercise Source
This programming exercise is based on the book:

*C Primer Plus, 3rd Edition*  
Author: **Stephen Prata**  
Publisher: **Sams Publishing (1998)**  

The exercise description belongs to its original author and publisher.  
This repository only contains my own implementation and documentation for educational purposes.

