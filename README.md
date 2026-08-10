# Object Oriented Programming — Lab Work

Lab exercises for the Object Oriented Programming course, written in C++.

**Student:** Mubashar Ali · **ID:** F25-043 · **Section:** SU91 · **Programme:** BSRAM
**Department of Robotics & Artificial Intelligence, The Superior University, Lahore**

---

## Contents

Each folder holds that lab's source code, the submitted report, and the output
screenshots for every task.

| Folder | Topic | Source |
|---|---|---|
| [Lab-04](Lab-04) | Structures and pointers | `LAB4-MUBASHAR-SU91-BSRAM-F25-043.CPP` |
| [Lab-05](Lab-05) | Structures, arrays of structures, dynamic memory | `LAB5TASKS.CPP`, `OOP-LAB -TASKS.CPP` |
| [Lab-06](Lab-06) | Classes and objects | `Mubashar_f25_043_OOP-LAB6.cpp` |
| [Lab-07](Lab-07) | Classes, data members and member functions | `LAB7_OOP.CPP` |
| [Lab-08](Lab-08) | Constructors, copy constructors and destructors | `lab_8.cpp`, `robot_arm.cpp` |
| [Lab-09](Lab-09) | Friend functions and class relationships | `LAB_9.cpp`, `OOP_LAB9_CODE.cpp` |
| [Lab-10](Lab-10) | Inheritance — single, multilevel and hierarchical | `LAB10.CPP` |
| [Lab-11](Lab-11) | Inheritance — `Person` → `Employee` → `Manager` | `LAB11.CPP` |
| [Lab-12](Lab-12) | Inheritance applied to `Shape` and `Person` hierarchies | `LAB12.CPP` |
| [Assignment-01](Assignment-01) | OOP theory assignment | — |
| [Assignment-02](Assignment-02) | Dynamic arrays, classes and inheritance | `OOP_Assignment2_AllTasks.cpp` |
| [_unsorted](_unsorted) | Class tasks and exercises not tied to a numbered lab | — |

## Building any lab

Every lab is a single translation unit, so a plain compiler invocation is enough:

```bash
g++ -std=c++17 Lab-08/lab_8.cpp -o lab8 && ./lab8
```

## Notes

- Labs 1–3 are not included — no C++ source for them was found in the source folder.
- Compiled binaries, `.dSYM` bundles and CMake build directories are excluded;
  only source, reports and screenshots are tracked.
