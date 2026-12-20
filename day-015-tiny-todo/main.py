tasks = []

print("Tiny Todo")
print("Commands: add, list, done, quit")

while True:
    command = input("> ").strip().lower()

    if command == "add":
        task = input("Task: ").strip()
        if task:
            tasks.append({"text": task, "done": False})
            print("Added.")
    elif command == "list":
        if not tasks:
            print("No tasks yet.")
        else:
            for index, task in enumerate(tasks, start=1):
                marker = "x" if task["done"] else " "
                print(f"{index}. [{marker}] {task['text']}")
    elif command == "done":
        try:
            index = int(input("Task number: ")) - 1
            tasks[index]["done"] = True
            print("Marked complete.")
        except (ValueError, IndexError):
            print("Invalid task number.")
    elif command == "quit":
        print("Goodbye!")
        break
    else:
        print("Unknown command.")
