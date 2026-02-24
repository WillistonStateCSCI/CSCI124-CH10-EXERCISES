# CSCI124-CH10-EXERCISES
Programming Exercises From C++ Programming: From Problem Analysis to Program Design by DS Malik  
**Before You Begin: Each test description will come with a compile and a run command for you to enter into the terminal. This allows you to test programs that include multiple files. Please compile and run using the terminal instead of the Run and Debug button.  Make sure you always compile after making any changes.  If you change any of the files you are told NOT to, they will be restored to their original versions before the auto grader is run again to determine your grade.**  
## CH10PE02 Instructions  
Complete the implementation of the `productType` class defined in *Exercises 8* and *10* of this chapter. Completed **main.cpp** and **productType.h** have been provided for you.  Do not make any changes to them.  All of your work should take place in **productTypeImp.cpp**  
**Compile Command:** - *g++ CH10PE02/* -o CH10PE02test*  
**Run Command:** - *./CH10PE02test*
## CH10PE02 Test  
**Input:**  
*none*  
**Output**  
```
Product Name: 
Product ID: 
Manufacturer: 
Quantities In Stock: 0
Price: 0
Discount: 0
***************

Product Name: Microwave
Product ID: M3562
Manufacturer: GeneralPool
Quantities In Stock: 35
Price: 175
Discount: 0.1
***************
```
## CH10PE04 Instructions  
Define a `class` `counterType` to implement a counter. Your class must have a private data member `counter` of type `int`. Define a constructor that accepts a parameter of type `int` and initializes the `counter` data member. Add functions to:

* Set `counter` to the integer value specified by the user.
* Initialize `counter` to **0**.
* Return the value of **counter** with a function named `getCounter`.
* Increment and decrement **counter** by one.
* Print the value of **counter** using the `print` function.
	* Example output: `Counter = 0`.

The value of **counter** must be nonnegative.  
**main.cpp** is provided to test your code.  Do not make any changes to it.  All of your work should take place in **counterType.h** and **counterTypeImp.cpp**  
**Compile Command:** - *g++ CH10PE04/* -o CH10PE04test*  
**Run Command:** - *./CH10PE04test*
## CH10PE04 Test  
**Input:**  
*none*  
**Output**  
```
Counter = 0

After Increment counter1: 1
Counter2 = 5
After decrement counter2 = 4
After resetting counter1: 0
```

## CH10PE06 Instructions  
Write a program that converts a number entered in Roman numerals to a positive integer. Your program should consist of a `class`, say, `romanType`. An object of type `romanType` should do the following:
* Store the number as a Roman numeral.
* Convert and store the number as a positive integer.
* Print the number as a Roman numeral or positive integer as requested by the user.
The integer values of the Roman numerals are:
**  
M	1000  
D	   500  
C	      100  
L	       50  
X	      10  
V	      5  
I	        1  
**
* Test your program using the following Roman numerals: ```MCXIV, CCCLIX, and MDCLXVI.``` 
**main.cpp** and **roman.h** are provided to test your code.  
Do not make any changes to them.  All of your work should take place in **romanImp.cpp**  
**Compile Command:** - *g++ CH10PE06/* -o CH10PE06test*  
**Run Command:** - *./CH10PE06test*  
# CH10PE06 Test 1  
**Input:**  
MCXIV  
**Output:**  
The equivalent of the Roman numeral MCXIV is 1114  
# CH10PE06 Test 2  
**Input:**  
CCCLIX    
**Output:**  
The equivalent of the Roman numeral CCCLIX is 359  
# CH10PE06 Test 3  
**Input:**  
MDCLXVI    
**Output:**  
The equivalent of the Roman numeral MDCLXVI is 1666  
## CH10PE08 Instructions  
Write the definitions of the functions to implement the operations for the `class dayType` as defined in _Programming Exercise 7_: 
* `prevDay` - Return the previous day  
* `nextDay` - Return the next day  
* `print` - Print the day  

**main.cpp** and **dayType.h** are provided to test your code.  
Do not make any changes to them.  All of your work should take place in **dayTypeImp.cpp**  
**Compile Command:** - *g++ CH10PE08/* -o CH10PE08test*  
**Run Command:** - *./CH10PE08test*  
# CH10PE08 Test  
**Input:**  
*none*  
**Output:**  
```
Monday
Sunday
Tuesday
Sunday
Saturday
Monday
```  
## CH10PE10 Instructions  
Enhance _Programming Exercise 9_ by adding the functions below to the `class clockType` so that a program that uses this class can perform the following operations:

* `timeElapsed` -  returns the elapsed time of the day of a clock in seconds.
* `timeRemaining` - returns the remaining time of the day of a clock in seconds.
* `timeDifference` - determines and returns how far apart in time two clocks are in seconds. This function takes another `clockType` class as an argument. 

**main.cpp** and **clocktype.h** are provided to test your code.  Do not make changes to it.  
All of your work should take place in **clockTypeImp.cpp**  
**Compile Command:** - *g++ CH10PE10/* -o CH10PE10test*  
**Run Command:** - *./CH10PE10test*  

## CH10PE10 Test  
**Input:**  
*none*  
**Output**  
```
42895
43505
68130
18270
myClock:---
  Time: 09:30:45
  The elapsed time of the day in seconds:  34245
  The remaining time of the day in seconds:  52155

yourClock:---
  Time: 12:45:18
  The elapsed time of the day in seconds:  45918
  The remaining time of the day in seconds:  40482

tempClock:---
  Time: 06:10:59
  The elapsed time of the day in seconds:  22259
  The remaining time of the day in seconds:  64141
```