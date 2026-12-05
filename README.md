Textile Mill Loom Tracker

1. Project Introduction

The Textile Mill Loom Tracker is a menu-driven C++ project developed to manage and monitor the production of looms in a textile mill.

A loom is a machine used in the textile industry to produce fabric. This project helps record the working hours and production of each loom. It also calculates the efficiency of every loom and identifies the least efficient machine.

The project uses Object-Oriented Programming (OOP) concepts and file handling to make production management simple and organised.

2. Objectives of the Project

The main objectives of this project are:

- To maintain records of loom production.
- To store the working hours of each loom.
- To calculate the efficiency of each loom.
- To display the total production of the mill.
- To identify the least efficient loom.
- To save production records in a text file.
- To understand the practical use of C++ programming concepts.

3. Loom Information

This project manages three looms with different IDs and rated speeds.

Loom ID| Rated Speed
101| 50 metres/hour
102| 55 metres/hour
103| 60 metres/hour

Rated speed represents the expected production of a loom in one hour.

4. Project Working

The program displays a menu with six options. The user can select any option to perform a particular operation.

Option 1: Show All Looms

This option displays the information of all three looms, including:

- Loom ID
- Rated Speed
- Total Production
- Total Working Hours
- Efficiency Percentage

Initially, production and working hours are zero.

Option 2: Enter Daily Production

This option allows the user to enter production details.

The program asks for:

1. Loom ID.
2. Working hours.
3. Production in metres.

It checks whether the loom exists and whether the entered values are valid.

Working hours must be greater than 0 and not more than 24. Production must be zero or greater.

After successful entry, the program updates the loom's production and working hours and saves the record in "looms.txt".

Option 3: Show Mill Report

This option displays a complete report of all three looms.

It includes each loom's production, working hours, rated speed and efficiency.

It also displays the total production of the mill.

Option 4: Find Least Efficient Loom

This option compares the efficiency of all three looms.

After comparing their efficiency percentages, the program displays the loom with the lowest efficiency.

This helps identify which loom has the lowest production efficiency.

Option 5: View Saved Records

This option reads the "looms.txt" file and displays all previously saved production entries.

Each record contains:

- Loom ID
- Working Hours
- Production in Metres

If no file is available, the program displays a message saying that no records were found.

Option 6: Exit

This option terminates the program and displays a thank-you message.

5. Explanation of Classes

The project contains two main classes.

A. Loom Class

The "Loom" class stores and manages the information of an individual loom.

Its data members are:

- "id": Stores the unique identification number of the loom.
- "speed": Stores the fixed rated production speed.
- "production": Stores the total production of the loom.
- "hours": Stores the total working hours.
- "totalProduction": A static variable that stores the combined production of all three looms during the current program execution.

The Loom class contains the following functions:

1. Constructor

The constructor initialises the loom ID and rated speed. It also sets the initial production and working hours to zero.

2. addProduction()

This function updates the working hours and production of a loom. It also increases the total mill production and saves the new entry in the text file.

3. display()

This function displays the complete details of a loom, including its efficiency.

4. getEfficiency()

This function calculates the efficiency percentage using the production and working hours.

5. getID()

This function returns the ID of the loom.

6. showTotal()

This is a static member function that displays the total production of the mill.

B. Mill Class

The "Mill" class manages all three loom objects.

It contains an array of three Loom objects:

- Loom 101
- Loom 102
- Loom 103

Its main functions are:

- "showLooms()": Displays the details of all looms.
- "enterProduction()": Accepts production details from the user.
- "showReport()": Displays the complete mill report.
- "leastEfficient()": Finds the loom with the lowest efficiency.
- "viewRecords()": Reads and displays saved production records.

6. Efficiency Calculation

Efficiency is calculated to measure how effectively a loom produces fabric compared to its rated capacity.

Formula:

Efficiency (%) = (Actual Production / Expected Production) × 100

Expected Production = Rated Speed × Working Hours

Example:

Suppose a loom has:

- Rated Speed = 50 metres/hour
- Working Hours = 8 hours
- Actual Production = 360 metres

Expected Production = 50 × 8 = 400 metres

Efficiency = (360 / 400) × 100

Efficiency = 90%

Therefore, the efficiency of the loom is 90%.

7. C++ Concepts Used

The project demonstrates several important C++ concepts.

1. Class and Object: Used to organise loom and mill information.
2. Constructor: Used to initialise loom details.
3. Encapsulation: Keeps data members and related functions together inside classes.
4. Constant Data Member: The rated speed cannot be changed after object creation.
5. Static Data Member: Maintains the combined production of all looms.
6. Static Member Function: Displays the total mill production.
7. Array of Objects: Stores three loom objects in the Mill class.
8. Member Functions: Perform different operations of the project.
9. File Handling: Saves and reads production records.
10. Loops and Conditions: Used for menu operations, searching and comparing efficiency.

8. Header Files Used

The program uses three header files:

- "iostream": Used for input and output operations through cin and cout.
- "fstream": Used for reading and writing data in text files.
- "iomanip": Used to format efficiency values up to two decimal places.

9. File Handling

The project uses a file named "looms.txt" to store production records.

It uses two file handling classes:

ofstream: Used to write production information into the file. The file is opened in append mode so that new records are added without deleting previous records.

ifstream: Used to read saved records from the file and display them on the screen.

The file is automatically created when the first valid production entry is saved, provided the program has permission to write in its working directory.

Note: Production records are saved permanently in the text file, but the calculated production totals and working hours are stored in memory and reset when the program is restarted.

10. Software Requirements

- Operating System: Windows or Linux
- Programming Language: C++
- Compiler: GCC / MinGW
- IDE: Dev-C++ or Code::Blocks
- File Extension: ".cpp"
- Record File: ".txt"

11. How to Run the Project

1. Open the project in Dev-C++ or Code::Blocks.
2. Open the "Textile_Mill_Loom_Tracker.cpp" file.
3. Compile the source code.
4. Run the program.
5. Select an option from the main menu.
6. Enter the required information.
7. View production reports and saved records.

12. Advantages of the Project

- Easy to use and understand.
- Saves production records automatically.
- Calculates efficiency quickly.
- Helps compare the performance of different looms.
- Reduces manual calculation work.
- Demonstrates practical applications of C++ and OOP.

13. Limitations

- The program manages only three fixed looms.
- Loom IDs and rated speeds cannot be changed through the menu.
- Production totals reset when the program restarts.
- Previous records are not automatically loaded into the production calculations.
- Non-numeric input validation is not included.

14. Future Improvements

The project can be improved by adding:

- Options to add new looms.
- Automatic loading of previous production data.
- Date-wise production records.
- Daily and monthly production reports.
- Better input validation.
- A graphical user interface (GUI).
- A database for permanent production management.

15. Conclusion

The Textile Mill Loom Tracker is a simple and useful C++ project that helps manage loom production in a textile mill. It records production, tracks working hours, calculates efficiency and identifies the least efficient loom.

This project provides practical knowledge of Object-Oriented Programming, classes, objects, constructors, static members, arrays, loops, conditional statements and file handling.

Overall, the project demonstrates how basic C++ programming concepts can be used to solve a real-world production management problem.# Textile-Mill-Loom-Tracker
