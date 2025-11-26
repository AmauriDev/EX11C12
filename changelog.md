# Changelog

All notable change of [11-exercise] will be documented in this file.

## [Unreleased]

### Planned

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
