# 🔥 File Handling Using System Calls (C / Linux)

In this topic, the operations on files are performed using **System Calls** instead of standard library functions.  
These system calls interact directly with the operating system to perform file-level tasks such as reading, writing, opening, closing, creating and deleting files.

---

## 📌 System Calls Overview

### 📥 `read`
Used to read file content from an existing file.

---

### ✍ `write`
Used to write content into a file.

---

### 📂 `open`
Before performing any operation on a file, it must be opened using `open()` system call.

---

### 🔒 `close`
Used to close an opened file after operations are completed.

---

### 🆕 `creat`
Creates a new empty file.

---

### ❌ `unlink`
Used to delete an existing file permanently.

---

## 📘 Summary

| System Call | Use |
|------------|------------------------------------------------|
| read       | Reads contents from a file                     |
| write      | Inserts/writes new content into file           |
| open       | Opens file for performing operations           |
| close      | Closes opened file                             |
| creat      | Creates new file                               |
| unlink     | Deletes file currently present in system       |

---

## 🏁 End of File Handling Notes

You can use this as documentation for learning, revision or as GitHub repository reference.  
Feel free to extend this README with coding examples or command-line executions.

---


