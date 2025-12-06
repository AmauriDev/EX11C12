# Changelog

All notable change of [12-exercise] will be documented in this file.

## [Unreleased]


### Planned
## [1.1.0] 2025-12-6
### Added - Diglitching Feature Added
- Implemented disglitching (glitch-correction) as an extension to Exercise 11.
- Added `get_neighbors()` module to retrieve existing neighbors.
- Added `is_glitch()` module to evaluate glitch conditions.
- Added `get_average()` for rounded averaging.
- Added `disglitching()` controller for processing the full matrix.
- Added complete documentation for all new modules.
- Added test cases for boundaries (corners, borders, center).

### Changed
- Updated `modules.h` to include new function declarations.
- Improved documentation structure and module grouping.

### Notes
- Non-breaking update; original behavior preserved.

## [1.0.0] 2025-12-1
### Added
- Implemented full file-input -> processing -> ASCII-output pipeline.
- Added function to read 20x30 matrix of integers (0-9) from a text file.
- Implemented mapping from integer brightness values to ASCII symbols.
- Added generation of a 20x31 character matrix (including `\0` terminator).
- Implemented ASCII picture renreding in the terminal.
- Implemented writing the resulting ASCII picture to an output text file.
- Added input validation for the filename and file operations.

### Fixed
- N/A (initial release)

### Notes
- This version represents the first stable completion of Exercise 11
- Server as the base version from which Exercise 12 (diglitching feature) extends

## [0.8.4] 2025-11-29
### Fixed
- **Bug fix:** Extension validation now propertly prevents opening files with invalid extensions

  **Before:**
  - `valid_extension()` checked extension but didn't block file opening
  - Program attempted to open .pdf, .doc, etc. files
  
  **After:**
  - File openning wrapper in `if(valid_extension() >= 0)` block
  - Invalid extensions cause immediate error and exit
  - No attempt to open non-.txt files
  
  **Impact:**
  - Safer file handling
  - Clearer error messages
  - Prevent undefined behavior with non-text files
  
  **Commit:** `fix(validation): prevent opening files with invalid extensions`

## [0.8.3] 2025-11-28
### Added
- `valid_extension()` - This module checks if the file has a valid extension

	**Inputs**
		- `input` - Buffer to store string
		- `ext`   - extension of the file
		
	**Behavior**
		1. Check if the file has an extension
		2. If the file does not have an extension return 0 (without extension) - `get_filename()` add an extension if the user forgot type it.
		3. If the file has the correct extension return `1` (Valid extension)
		4. If the file has incorrect extension return `-1` (Invalid extension)
		
	**Output**
		1. return 0 (Without extension)
		2. return 1 (With extension)
		3. return -1 (Invalid extension)
		
	**Dependencies**
		- `string_in()`, `<string.h>`
		
- `string_in()` - This module searches a string into another string untill null character

	**Inputs**
		- `s1` - string array that contain the word
		- `s2` - string array to look up.
		
	**Behavior**
		1. Get string's length from `s1` and store into `s1Length`
		2. Get string's length from `s2` and store into `s1Length`
		3. The difference between `s1Length` and `s2Length` is stored into `size`
		4. Go through a while loop from `s1` first character
		5. If the `s1`does not contain into `s1` move pointer at 1 and search again
		6. If the string was found return 1 and break is not return -1
		
	**Return**
		- `1`  found string
		- `-1` not found
		
	**Dependencies**
		- `<string.h>`

## [0.8.1] 2025-11-28
### Fixed
- `valid_file()` 
  - Corrected a validation issue in `valid_file()` where newline characters (`'\n'`)
  were being counted as part of the total character count. This caused valid
  input files to be incorrectly rejected depending on the editor or file format.
  
### Added
- `get_filename()` - Prompt for a file name with a custom message

  **Arguments**
  - `input` - Buffer to store string
  - `size`  - Size of the buffer
  - `msg`   - A custom message to be displayed

  **Behavior**
    - Display a custom message
    - Receive a filename by the user.
    - Store it int `input` buffer string
    - Buffer's length input cannot exceed `size` argument

  **Output**
    - return 1 if the `size` is less than 0 or 1 if was success

  **Note**
    - This function is a wrapper if `get_string()`. It came from the `mini_framework()` implementation.

  **Dependencies**
    - `mini_framework()`, `<stdio.h>`, `<string.h>` 

## [0.7.1] 2025-11-28

### Added
- `valid_file()` - This module checks if the file meets characters specification document
  
  **Arguments**
  - `in` - A pointer to an opened FILE stream.

**Behavior**
  1. Read the file until eof
  2. Count all charactes read
  3. Filter digit and space characters
  4. Count all digits character
  5. Count all spaces character
  6. Go to start to the file
  7. validate digits, spaces and total characters
    - total charcters 1180
    - valid digits 600
    - valid spaces 580
  
  **Output**
    - return 1 if it is a valid file and 0 is no

  **Note**
    - I use `c == ' '` because `isspace()` check if there is a `tab` or `space`

  **Dependencies**
    - `ctype.h`, `stdio.h`
  

## [0.7.0] 2025-11-27
### Removed
	- Unusded local variables `indexValue`, `rows`, `cols`, `c` & `value` variables

### Changed
	- `main()` : 
		- Constants `ROWS` & `COLS` was moved to `modules.h` all modules can access them.
	
	- `print_symbol()` : 
		- Updated function signature to receive `ROWS` and `COLS` as arguments for better flexibility and consistency
		
### Added
- `copy_to_symbol()` - Copy values from a 2D integer array into string array unsing `int_to_symbol()` as a converter.
	**Arguments**
		- `source` - 2D Two dimensional int array hold int value to be copy
		- `string` - 2D String array store value from `source` converted with `int_to_symbol()`
		- `max` - Total number of rows to process.
		
	**Behavior**
		1. Iterate through rows (`0 to max`)
		2. Iterate through columns (`0 to COLS`)
		3. Extract integer value from `source[rows][cols]`
		4. Converte using `int_to_symbol()` and store into `string[rows][cols]`
		5. Append null terminator (`'\0'`) at the end of each row
		
	**Output**
		void (no return value)
		
	**Note**
		- Each row in `string` becomes a valid C string
		
	**Dependencies**
		- `int_to_symbol()`
		- `COLS` and `ROWS` constant from `modules.h`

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

#### Git & Workflow
- Mutiple development branches created:
 - `documentation`
 - `design-phase`
 - `pseudocode`
 - `implementation` 
