ARRAY-BASED STUDENT MARKS SIMULATION PROJECT
🔹 Project Title

Array-Based Student Marks System (Simulation Project)

🔹 Project Description

This project is a C-language simulation program that uses arrays to store and analyze student marks.
It calculates various results such as average, highest marks, lowest marks, pass count, and fail count.

The project also demonstrates the concept of simulation using input/output redirection, where user input is provided through a text file and the output is captured automatically into another text file.

🔹 Objectives

To understand and implement arrays in C

To perform basic statistical analysis using arrays

To demonstrate simulation (automated execution)

To practice command-line execution and redirection in C programs

🔹 Data Structure Used

Array

Used to store marks of students

Enables traversal, comparison, and calculation operations

🔹 Files in This Repository
File Name	Description
main.c	Source code of the array-based marks system
simulation.txt	Input file used for simulation
simulation_output.txt	Output generated automatically during simulation
array_sim.exe	Compiled executable (Windows)
🔹 How to Compile the Program

Open terminal inside the project folder and run:

gcc main.c -o array_sim.exe

🔹 How to Run (Manual Mode)
.\array_sim.exe


The program will ask:

Number of students

Marks of each student
Then it will display results on the screen.

🔹 How to Run (Simulation Mode – Automated)
.\array_sim.exe < simulation.txt > simulation_output.txt


✅ This runs the program automatically
✅ Reads input from simulation.txt
✅ Saves output in simulation_output.txt

🔹 Simulation Explanation

Simulation is used to automate program execution without manual interaction.
Predefined input values are supplied through simulation.txt, and results are captured in simulation_output.txt.

This technique helps in:

Testing the program easily

Saving output for documentation and reports

Demonstrating program correctness

🔹 Sample Output

The output includes:

Total number of students

Average marks

Highest and lowest marks

Pass count and fail count

List of failed students (marks < 40)

📁 Refer to simulation_output.txt for full output.

🔹 Platform & Tools Used

Language: C

Compiler: GCC

IDE: Visual Studio Code

OS: Windows