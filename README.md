# Coffee Automation

A Windows console simulation of a coffee vending machine, written in C for a first-year programming assignment. The menu and source comments are in Turkish.

## How it works

The main menu offers eight drink categories, including Turkish coffee, espresso, hot chocolate and salep. Choose a drink, select a variation where available and enter the quantity. The program calculates the total in Turkish lira, asks for additional payment when needed and calculates change.

## Build on Windows

From a Visual Studio Developer Command Prompt with the C++ build tools installed, run:

    cl /utf-8 /TC main.c /Fe:coffee.exe
    coffee.exe

The program uses Windows console commands and the conio.h keyboard functions. A wide terminal window helps keep the menu aligned.

## Status

This is the original submission. Windows runtime testing is pending.
One exit-confirmation path restarts the program after displaying the exit message.

## Manual test checklist

- [ ] Select two plain Turkish coffees and check that the total is 80 TL.
- [ ] Pay the exact amount, then repeat with insufficient and excess payment.
- [ ] Check the menu after cancelling an exit request.
- [ ] Confirm that choosing to exit actually ends the program.
