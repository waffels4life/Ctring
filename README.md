
<div align="center">
  <img src="img.png" width="200" alt="Ctring Logo">

  <h2>Ctring</h2>

  <p>
    A lightweight C library providing fundamental
    string and memory manipulation functions.
  </p>
</div>

The project focuses on implementing essential operations from scratch to better understand C strings, pointers, memory management, and low-level data manipulation.

## Features

Ctring currently provides the following functions:

### String Operations

| Function | Description |
|---|---|
| `ct_strlen` | Calculates the length of a null-terminated string. |
| `ct_strcpy` | Copies a string, including its null terminator. |
| `ct_strcmp` | Compares two null-terminated strings lexicographically. |

### Memory Operations

| Function | Description |
|---|---|
| `ct_memcpy` | Copies a specified number of bytes between memory regions. |
| `ct_memcmp` | Compares two memory regions byte by byte. |
| `ct_memset` | Fills a memory region with a specified byte value. |
| `ct_memmove` | Copies memory regions safely, including overlapping regions. |

## Usage

Include the library header:

```c
#include "ctring.h"
```

### String Operations

```c
#include <stdio.h>
#include "ctring.h"

int main(void) {
    char source[] = "Hello, Ctring!";
    char destination[32];

    size_t length = ct_strlen(source);

    ct_strcpy(destination, source);

    int result = ct_strcmp(source, destination);

    printf("String: %s\n", destination);
    printf("Length: %zu\n", length);
    printf("Comparison: %d\n", result);

    return 0;
}
```

### Memory Operations

```c
#include <stdio.h>
#include "ctring.h"

int main(void) {
    unsigned char source[] = {10, 20, 30, 40, 50};
    unsigned char destination[5];

    ct_memcpy(destination, source, sizeof(source));

    ct_memset(destination, 0, sizeof(destination));

    ct_memmove(destination + 1, destination, 4);

    int result = ct_memcmp(source, destination, sizeof(source));

    printf("Comparison: %d\n", result);

    return 0;
}
```

## Building

Ctring uses **CMake** and requires a C11-compatible compiler.

Clone the repository:

```bash
git clone https://github.com/waffels4life/Ctring.git
cd Ctring
```

Configure the project:

```bash
cmake -S . -B build
```

Build:

```bash
cmake --build build
```

## Project Structure

```text
Ctring/
├── include/
│   └── ctring.h
├── src/
│   └── ctring.c
├── tests/
│   └── main.c
└── CMakeLists.txt
```

## Project Status

Ctring is currently under development.

The current focus is implementing and testing fundamental string and memory manipulation functions while maintaining correct behavior and handling important edge cases, particularly memory boundaries and overlapping regions.

More functionality may be introduced as the project evolves.

## License

To be determined.
