# Software Requirements Document - [11-exercise]

## 1 - Introduction.

### 1.1 Purpose
**Product scope**
- The program must open the file using the `open_file()` function defined in `mini_framework()`, passing the mode `r` to read and the constant `EXIT_ON_ERROR` as arguments.
- The program must read a file with numeric value separate by space:
  + `30` values in each column without a space.
  + `20` rows
  + `int read[20][30]`
- The program must convert each numeric value to its signal representation.
  |Numeric value | Signal value |
  |--------------|--------------|
  | `0`          | ` `          | <!-- Empty value or space-->
  | `1`          | `'`          |
  | `2`          | `.`          |
  | `3`          | `:`          |
  | `4`          | `~`          |
  | `5`          | `*`          |
  | `6`          | `=`          |
  | `7`          | `"`          |
  | `8`          | `%`          |
  | `9`          | `#`          |
- Print is signal value in the origial positon of numeric value was read. 

## 2 System overview
The program will be a console application in `C language`.
`MVP` should use an existing file to simulate behavior of the system without user interactive.
After `MVP` has completed and test next phase will be a release version.


### 2.2 Expected functionalities
- Open an existing file `open_file()` in read mode.
- Read character by character `fgetc()`
- Convert each numeric value for its signal representation in the table.
- Print each value converted in the original position from the file read.
- Close the file after finished previously funcinalities.

## 3 Specific requirements

### 3.1 Functional requirements
+ `Target: MVP`
  
| ID  | Decription                                                                                                        |
|-----|-------------------------------------------------------------------------------------------------------------------|
| FR1 | `open_file()` the program must open the file to perfom the following tasks.                                       |
| FR2 | `read_numeric()` the program must read character by character and storage it in an int array `int picture[20][30]`|
| FR3 | `int_to_char()` the program must convert each `int` value to `char` value                                         |
| FR4 | `print_ilustration()` the program must to represente data read in a digital representation                        |
| FR5 | `fclose()` Close the file previously opened with `FR1`                                                            |

### 3.2 Non functional requirements
| ID   | Description      |
|------|------------------|
| NFR1 | The program must be executed in console without errors |
| NFR2 | The source code must be readable to implement modularization |
| NFR3 | The program must propertly filter out blank spaces to store numeric value |
| NFR4 | The program must converte propertly each numeric value |

## 4 Data structure.
- `int readValue[20][30]` - Hold each character read from the file.
- `char picture[20][31]` - Hold each numeric character to its singal representation.


## 4 Constraints
### 4.1 Assuming

This exercise assume that the file to be opened exists only with numeric value separate by space.

### 4.2 Functional constraints

The exercise only read character by character with fgetc().

The exercise couldn’t accept command line arguments.

If someone want to open another file, It will be re-open.

It can only open a .txt extension.

### 4.3 Technical constraint

Only standard C89/C90 functions and headers are permitted