*This project has been created as part of the 42 curriculum by muhamoz.*

# 42 Piscine - C & Shell Projects

This repository contains the C and basic shell projects completed as part of the 42 Network's Piscine program. Each level focuses on a specific topic and the corresponding exercises' source files are located in the folders listed below.

## 📁 Directory Structure

| Folder | Topic | Description |
|--------|-------|-------------|
| `C00/` | C basics | Character and number operations, beginner exercises like `ft_putchar` |
| `C01/` | Pointers & arrays | Pointers, arrays, memory addresses |
| `C02/` | String handling | Character validation, transformations, safe copying |
| `C03/` | String compare & concat | Functions like `strcmp`, `strcat` |
| `C04/` | I/O & conversions | `strlen`, `putnbr`, `atoi`, etc. |
| `C05/` | Recursion & math | Factorial, power functions, Fibonacci, square root |
| `C06/` | Command-line args | `argc`/`argv` usage and argument handling |
| `C07/` | Dynamic memory | `malloc`/`free` for strings and arrays |
| `Rush00/` | Rush project | 2D pattern drawing using nested loops |
| `Shell00/` | Shell scripting | Unix command usage and simple automation scripts |

Each folder contains its own `README.md` with more detailed information and usage examples; this file serves as a high-level map of the repository.

## 🔧 How to Use the Projects

- Each C exercise can be compiled and run individually. See the README inside each folder for compile/run examples.
- `Rush00` requires a specific compilation step; `main.c` calls `rush()` with fixed parameters. To test different patterns, compile the corresponding `rush0x.c` file.
- Shell scripts in `Shell00` can be run directly from the terminal; some exercises include test data.

## 🎓 Learning Goals

- Progress from C fundamentals to more advanced topics
- Understand pointers and dynamic memory management
- Implement algorithms and solve problems (recursion, search, sort)
- Use Unix/Linux environment and write shell scripts
- Follow coding standards and 42 coding norms

## 📌 Important Notes

- Personal evaluation feedback is not included in this repository; each folder includes a "42 coding norms" section that describes the general standards used.
- Compiling multiple `rush` implementations at once will cause linker errors due to duplicate symbols; compile the implementation you want to test separately.
- Some projects may not validate edge cases such as zero or negative parameters; handle such inputs with care when testing.

## 💬 42 Pedagogy & Evaluation

The 42 program relies on peer learning and project-based evaluation. Students work on real projects, share their code, and provide feedback to one another. Assessment typically combines automated tests and peer reviews.

This repository does not publish personal evaluation scores or individual feedback; it only contains source code and general notes about the work. For more information, see the official resources:

- 42 Network (official): https://www.42.fr
- 42 Istanbul: https://42istanbul.com.tr/

## 👤 Author

- **muhamoz** - 42 Piscine Student

## 📄 License

This repository was created as part of the 42 Piscine educational program. All rights reserved.

---

This README provides an overview; please check the README files inside each subfolder for detailed instructions and examples.
