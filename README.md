# Determining Color Combinations 

## Description

**version 3.0**

This program gives the user information on different types of colorblindness and some basic color combinations to use/avoid
depending on what the user inputs. It also allegedly gives the user a number to compliment the one they input.

## Developer

Danny Booth

## Example

To run the program, give the following commands:

```
g++ --std=c++11 *.cpp -o cvp
./cvp
```

Here is an example of the program running:

```
Enter the number associated with the type of blindness you want info on: 
Enter 1 for red-green color blindness, 2 for blue-yellow color blindness, 3 for complete colorblindness. 
1
Enter either I (intense) or M (mild) to indicate the severity of the blindness.
I
Avoid using red and green shades next to each other, blue and purple do not work well together but paired with other colors will stand out.
Place blue/purple near green/red for maximum visibility.
It is optimal to avoid all colors that are difficult to see, unless you are using a grayscale pallet.
Would you like a suggested color to use? Y/N
Color suggested: 205 000 105

```
