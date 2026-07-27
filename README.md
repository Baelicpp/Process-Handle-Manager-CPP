# Process-Handle-Manager-CPP
A lightweight C++ utility using the Windows API to retrieve PIDs and safely manage handles.

Features

- The app uses "Find window" and "GetWindowThreadProcessId" to bridge the gap between the user and the application that is trying to be accessed

- Other features such as "CloseHandle" ensure that there are no memory leaks and keep the app stable

- basic things like "if" statments were also added so the user isnt left in the dark if the application works or not

Requirements:
- Operating system that uses windows 32API due to the "DWORD" making sure that the process has enough dedicated memory to work with

- A basic compiler that supports c++ 11 or higher
