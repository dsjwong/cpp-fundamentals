# C++ Fundamentals

Twelve small C++ projects covering object-oriented design, templates, data structures, and
recursion. Written as coursework for HKUST **COMP 2011** (Programming with C++) and
**COMP 2012** (Object-Oriented Programming and Data Structures), collected here into one
repository rather than a dozen separate ones.

Each project is self-contained in its own folder with its own README, source, and build
instructions. Every one compiles cleanly with `g++ -std=c++17` — verified 2026-08-14.

## Object-oriented design

| Project | What it does | Concepts |
|---|---|---|
| [`oop/zoo-polymorphism`](oop/zoo-polymorphism) | Zoo simulation with animals housed in indoor/outdoor exhibits | Virtual functions, abstract base classes, polymorphic dispatch |
| [`oop/vehicle-factory-inheritance`](oop/vehicle-factory-inheritance) | Vehicle creation via a factory, combustion and electric variants | Factory pattern, multi-level inheritance |
| [`oop/parking-lot-copy-constructor`](oop/parking-lot-copy-constructor) | Parking lot managing spots and vehicles, duplicated safely | Deep copy, Rule of Three, heap ownership |
| [`oop/employee-hr-system`](oop/employee-hr-system) | Employees, departments, and company records | Class composition, aggregation |
| [`oop/student-enrollment`](oop/student-enrollment) | Course registration and academic records | Object relationships, lifetime management |
| [`oop/image-transformations`](oop/image-transformations) | Image class supporting scaling and pixel transforms | Operator overloading, dynamic 2D arrays |
| [`oop/library-management`](oop/library-management) | Book lending with users, catalogue, and borrowing rules | Class design, `Makefile` build |

## Data structures

| Project | What it does | Concepts |
|---|---|---|
| [`data-structures/bst-student-records`](data-structures/bst-student-records) | Student records stored in a binary search tree | BST insert/search/traversal |
| [`data-structures/database-simulator`](data-structures/database-simulator) | Miniature database with a BST index and hash table | Templates, `.tpp` separation, two indexing strategies |

## Templates and generics

| Project | What it does | Concepts |
|---|---|---|
| [`templates/inventory-system`](templates/inventory-system) | Generic inventory holding arbitrary item types | Class templates, operator overloading, `operator<<` |

## Algorithms

| Project | What it does | Concepts |
|---|---|---|
| [`algorithms/recursive-pathfinding`](algorithms/recursive-pathfinding) | Path search across an RPG tower grid | Recursion, backtracking |

## Simulation

| Project | What it does | Concepts |
|---|---|---|
| [`simulation/algorithmic-trading-bot`](simulation/algorithmic-trading-bot) | Trading bot running mean-reversion and trend-following strategies against a simulated market | Strategy pattern, polymorphic strategy selection |

## Building

Most projects compile directly:

```bash
cd oop/zoo-polymorphism
g++ -std=c++17 -o zoo *.cpp
./zoo
```

Three have a `Makefile` (`oop/library-management`, `data-structures/database-simulator`,
`simulation/algorithmic-trading-bot`):

```bash
cd data-structures/database-simulator
make && ./pa3
```

Each folder's README gives the exact verified command for that project. Requires a C++17
compiler (GCC 9+ or Clang 10+); no external libraries.

## History

These began as twelve separate repositories. They were merged here to keep related work
together — the individual repos are archived, with their original commit history intact.
