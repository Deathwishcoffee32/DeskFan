
# DeskFan

Define a new class for representing a desk fan. The class should have:

 - an integer data field `speed` that represents the current speed of the fan (note: a speed of 0 indicates "off")
 - a *no-arg* constructor that creates an `DeskFan` instance with a speed of 0
 - a method named `turnOff` which takes no arguments, turns of the fan and returns nothing
 - a method named `turnOn` which returns nothing and switches on the fan at speed 1

#### Do not use inline definitions for methods or constructions

 - [DeskFan.cpp](source%2FDeskFan.cpp) - should contain your implementation functions
 - [DeskFan.h](source%2FDeskFan.h) - should contain the class definition

Decreasing the speed via speedDown below 1 should throw a
`std::logic_error` exception. Likewise, increasing the speed past 3
should throw the same exception. Thus, it should be impossible for the user get the fan to a speed outside the range [1, 3] with `speedUp` and `speedDown`.

```c++
// we need this to use the "standard exceptions"
#include <stdexcept>

void mydisaster() {
    
    ...
    if (s == 142) {
        // x is bad... throw an exception
        throw std::logic_error("that's bad");
    }
    ...
}
```

## What to turn in:

 - `DeskFan.cpp`
 - `DeskFan.h`

Notes:
 - Do NOT zip the files together
 - Do not include additional files
 - Images must be in `jpg` or `png` format
 - Text files should be text files (not doc, docx, or RTF)

## Rubric

This assignment is worth 100 points:

 - 10 pts for code that compiles
 - 10 pts: passes "no-arg constructor" test
 - 15 pts: passes "turnOn" test
 - 15 pts: passes "turnOff" test
 - 20 pts: passes "speedUp" test
 - 20 pts: passes "speedDown" test
 - 10 pts for good comments, following directions, style

NOTE: you can earn 5 extra points for providing a well reasoned test of functionality
that is missing from the unit test suite.
