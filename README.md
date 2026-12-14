# Library Manager

A console-based Library Management System developed using C++17.

## Features

- Add new books
- Display all books
- Search books by ID or title
- Issue books
- Return books
- Track book availability

## Technologies

- C++17
- Git
- GitHub

## Compilation

g++ -std=c++17 main.cpp -o library-manager

## Execution

./library-manager

## Search Feature

Users can search books using their book ID or title.

## Issue and Return Feature

Users can issue books and return previously issued books.


# Reflection on Library Manager Project

During this assignment, I developed a console-based Library Management System using C++ and managed the project using Git and GitHub. The application provides basic library operations, including adding books, displaying books, searching books, issuing books, and returning books.

I used Git branches to organize the development process. The `feature/search` branch was used to implement book searching by ID and title, while the `feature/issue-return` branch was used to implement book issuing and returning. Working on separate branches helped keep features independent and made the development process more organized.

One important part of this assignment was deliberately creating a merge conflict in the README file. Both feature branches modified the same section of the file. Git identified the conflicting changes, and I manually resolved the conflict by keeping the documentation of both features. This helped me understand how Git handles conflicts when multiple branches modify the same content.

I also used semantic version tags to track project releases. Version `v1.0.0` represented the initial application, `v1.1.0` introduced searching, `v1.2.0` included issue and return functionality, and `v1.2.1` contained an input-validation fix.

Finally, I compiled an optimized release using the `-O2` compiler flag and published the executable and documentation as a GitHub Release. Overall, this assignment improved my understanding of C++ development, version control, branching, merging, conflict resolution, semantic versioning, and software release management.
