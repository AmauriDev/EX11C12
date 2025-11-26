# CHANGELOG
All notable changes will be document in this file.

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

