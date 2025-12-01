# About 
This module convert each digit character (`0` - `9`) to its integer value

## Requirements
- Filter digit characters.
- Return their equivalent integer value
- Return `-1` for non-digit input.

## Design
### Algorithm
1. Use `isdigit()` to validate the input character.
2. If it is a digit, convert it to its integer equivalent.
3. If not, return `-1`.

### Flowchart - Status
- [] Pending
- [] Process
- [x] finished

### Pseudocode - Status
- [] Pending
- [] Process
- [x] finished

### Source Code - Status
- [] Pending
- [] Process
- [x] finished


## Test cases
### Valid input
| Input | Output | Expected | Result |
|-------|--------|----------|--------|
|  `0`  |  `0`   |  `0`     |`Passed`|
|  `1`  |  `1`   |  `1`     |`Passed`|
|  `2`  |  `2`   |  `2`     |`Passed`|
|  `3`  |  `3`   |  `3`     |`Passed`|
|  `4`  |  `4`   |  `4`     |`Passed`|
|  `5`  |  `5`   |  `5`     |`Passed`|
|  `6`  |  `6`   |  `6`     |`Passed`|
|  `7`  |  `7`   |  `7`     |`Passed`|
|  `8`  |  `8`   |  `8`     |`Passed`|
|  `9`  |  `9`   |  `9`     |`Passed`|

### Invalid input
| Character | Expected | Return | Result |
|-----------|----------|--------|--------|
|     a     |    -1    |   -1   |`Passed`|
|     b     |    -1    |   -1   |`Passed`|
|     c     |    -1    |   -1   |`Passed`|
|     d     |    -1    |   -1   |`Passed`|
|     e     |    -1    |   -1   |`Passed`|
|     f     |    -1    |   -1   |`Passed`|
|     g     |    -1    |   -1   |`Passed`|
|     l     |    -1    |   -1   |`Passed`|
|  (space)  |    -1    |   -1   |`Passed`|
|     z     |    -1    |   -1   |`Passed`|

### Mixed input
| Character | Expected | Return | Result |
|-----------|----------|--------|--------|
|     0     |     0    |    0   |`Passed`|
|     1     |     1    |    1   |`Passed`|
|     x     |    -1    |   -1   |`Passed`|
|     3     |     3    |    3   |`Passed`|
|     f     |    -1    |   -1   |`Passed`|
|     5     |     5    |    5   |`Passed`|
|     n     |    -1    |   -1   |`Passed`|
|     7     |     7    |    7   |`Passed`|
|     n     |    -1    |   -1   |`Passed`|
|     9     |     9    |    9   |`Passed`|

### Invalid inputs:
- Not tested. Assumes the file was verified `valid_file()` and characters were filtered in `read_data_from_file()` that only it is handling a valid character input as digit

## Summary
| Key               | Value                             |
|-------------------|-----------------------------------|
| **Module**        | `char_to_int()`                   |
| **Status**        | Tested & Implemented              |
| **Type**          | Validation function               |
| **Dependencies**  | `<ctype.h>`                       |
| **Called by**     | `read_data_from_file()`           |
| **Return values** | 0-9 for digits, `-1` otherwise    |
| **Edge cases**    | 30/30 handled                     |
| **Last update**   | 2025-11-26                        |
| **Author**        | Amauris Frias                     | 