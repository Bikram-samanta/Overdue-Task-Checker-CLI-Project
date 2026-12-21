# Overdue-Task-Checker-CLI-Project

# Overdue Task Checker CLI

## 📌 About the Project

Overdue Task Checker CLI is a simple command-line application developed using C++. It helps users track their tasks and manage deadlines efficiently.

The program reads task names and their due dates from a CSV file, automatically detects the current date, and compares it with each task's due date.

Based on the comparison, tasks are categorized into three groups:
- **Overdue Tasks:** Tasks whose deadlines have already passed.
- **Due Today:** Tasks whose deadlines match the current date.
- **Upcoming Tasks:** Tasks whose deadlines are in the future.

This project demonstrates practical implementation of C++ file handling, STL, structures, and date manipulation.

## ✨ Features

- Reads task details from a CSV file.
- Automatically detects the current system date.
- Identifies overdue tasks.
- Identifies tasks due today.
- Displays upcoming tasks.
- Handles missing or empty files.
- Displays categorized tasks in the terminal.

## 🛠️ Technologies Used

- **Language:** C++
- **Compiler:** GCC / MinGW
- **File Handling:** `ifstream`, `getline()`
- **Data Structures:** `struct`, `vector`
- **String Handling:** `string`
- **Date Handling:** `chrono`
- **Other Concepts:** Conditional statements, loops, and date comparison.

## 📂 Project Structure

```text
Overdue-Task-Checker/
│
├── main.cpp
├── tasks.csv
├── main.exe
└── README.md
```

## 📄 CSV File Format

The program reads tasks from a CSV file named `tasks.csv.txt`.

Example:

```csv
Task,DueDate
Complete DSA assignment,2026-12-15
Submit college project,2026-12-21
Prepare for viva,2026-12-20
Complete Python practice,2026-12-25
```

**Date Format:** `YYYY-MM-DD`

## ⚙️ How to Run

### 1. Clone the Repository

```bash
git clone https://github.com/Bikram-samanta/Overdue-Task-Checker-CLI-Project.git
```

### 2. Open the Project Folder

```bash
cd Overdue-Task-Checker-project
```

### 3. Compile the Program

```bash
g++ main.cpp -o main
```

### 4. Run the Program

On Windows:

```bash
.\main.exe
```

On Linux:

```bash
./main
```

## 📚 Concepts Learned

Through this project, I practised:

- Reading and processing CSV files.
- Using structures and vectors to store data.
- Working with strings and dates.
- Getting the current system date.
- Comparing dates and categorizing tasks.
- Handling basic file errors.

## 🚀 Future Improvements

- Add new tasks through the program.
- Allow users to delete or update tasks.
- Store completed tasks separately.
- Add task priority levels.
- Create a menu-driven interface.

## 👨‍💻 Author

**Bikram Samanta**

GitHub: https://github.com/Bikram-samanta/Overdue-Task-Checker-CLI-Project.git

