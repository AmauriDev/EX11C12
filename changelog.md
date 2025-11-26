# Changelog

All notable change of [11-exercise] will be documented in this file.

## [Unreleased]

### Planned
- `file_specification_document` - Evaluates if the file opened meets requiemenets need

## [0.6.0] 2025-11-26
### Added
- `read_data_from_file()` - read characters from file filtering [space, tab] character and convert from digit character to int value using `char_to_int()`

  **Arguments**
  - `in` A pointer to apened FILE stream.
  - `store` - A pointer to int array

  **Behavior**
  - Read character by character until EOF
  - Filter character read with `isspace()`
  - Call `char_to_int()` to convert from digit character to its equivalent int
  - Validate value from `char_to_int()` to store it on `store` pointer int array
  - Store each character converted into `store` pointer int array

  **Output**
  - no return o output value



## [0.5.0] 2025-11-26
- `print_symbol()` print a symbolic character line as a digital picture

  **Arguments**
  - `line` - String array
  - `rows` - Set the maximum rows's length

  **Behavior**
  - Go in a loop through lines from 0 to `rows` elements

  **Output**
  - Each string in `line` array

## [0.4.0] 2025-11-26
### Added
- `close_file()` A wrapper function around `fclose()` that prints a custom message.

  **Arguments**
  - `in` - A pointer to an open FILE stream.

  **Behavior**
  - Validate pointer
  - Attempt to close the file.
  - Print a success or error message.

  **Output**
  - Print a custom message to stdout or stderr

## [0.3.0] 2025-11-26
### Added
- `int_to_symbol()` - Print symbolic character as a digital picture.
  **Arguments**
  - `location` - The index of the symbol (expecte range 0-9)


  **Behavior**
  - Validate the index.
  - Return teh mapped symbol.
  - If it out of range, return a fallback symbol.

  **Output**
  - A single character representing the symbol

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

### Added
- MIT License file.
- 
- `main()` - Initial logical implementation applied.

- `open_file()` :
    **Arguments**
    - `filename` - The name of the file to open.
    - `mode` - Acces mode ("r" for read).
    - `handler_error` - Behavior when the file cannot be opened. 

#### Folder structure
Define how the project is organized during the development process.

- **docs/** - Contains all project documentation:
 - Product Requirements Document (PRD)
 - Software Requirements Document (SRD)
 - Design Phase Document (DPD)

- **pseudocode/** - Contains logical design document to guide implementation:
 - `ps_main.txt` - Main driver module; coordinates other modules.
 - `ps_get_numeric_value.lib` - Reads numercis values from file and store them in an integer array.

- **mini_framework/ (toolkit)** - General-purpose functions to speed up development:
 - `open_file()` - Open files safely with error handling   


#### MVP Implementation
- First working version of the program:
 - Reads a 20x30 integer matrix from file.
 - Convert numeric values to signal characters.
 - Print the digital representation.

#### Git & Workflow
- Mutiple development branches created:
 - `documentation`
 - `design-phase`
 - `pseudocode`
 - `implementation` 
