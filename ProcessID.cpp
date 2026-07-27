#include <iostream>
#include <windows.h> // This is used to handle windows API functions and handles
int main() {
    HWND hwnd = FindWindowW(NULL, L"Calculator");  //This is trying to find the window called "Calculator"

    if (hwnd == NULL) { //this is an if statment incase the program isnt found
        std::cout << "couldnt find the proccess! is it open? ""\n";
        return 1; // this is to restart the program if it fails
    }
    std::cout << "HWND has been found" "\n"; 

    DWORD processID = 0; //its binding the DWORD to the process ID so i can call it back later
GetWindowThreadProcessId(hwnd, &processID); //The GWTPI is used to gain control of the appliaction and then it trys to find the address of the proccess ID so it can then get the process id number
std::cout << "Process ID is: " << processID << "\n"; //just prints the process ID

HANDLE hProcess = OpenProcess(PROCESS_ALL_ACCESS, FALSE, processID); //this is so the code can excute and get access to the calculator memory
if (hProcess == NULL) {
    std::cout << "failed to locate process handle. (Try running as admin!)\n";
    return 1;
}
std::cout <<"success! we have an open handle to the process\n";
CloseHandle(hProcess); //closing the handle to prevent wasted memory and to keep the app memory secure
return 0;
}
