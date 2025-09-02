#include <iostream>

// The main function is the entry point of a C++ program.
// Its signature for handling command-line arguments is:
// int main(int argc, char* argv[])
// Java's equivalent is: public static void main(String[] args)
int main(int argc, char* argv[]) {
    std::cout << "Number of arguments received: " << argc << std::endl;

    std::cout << "Arguments are:" << std::endl;
    for (int i = 0; i < argc; ++i) {
        // argv[0] is always the name of the program itself
        std::cout << "Argument " << i << ": " << argv[i] << std::endl;
    }

    // A return value of 0 typically indicates successful execution
    return 0;
}
 /*2) main function is to serve as the entry point for a program's execution.
  In Java, the main method is typically declared as static
   to allow the JVM to call it without needing to create an object of the class.
  3)in cpp the main function retuens int value but in java doesnt return value but void
  4)in cpp the main returns 0 as a suceeded result but java doesnt return any value
*/
//problem #2
1 #include <iostream>
 2
 3 int main() {
 4 int a = 10;
 5 int b = 20;
 6
 7 std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;
 8
 9 // Swapping using arithmetic operations. This logic works in both C++ and Java.
 10 a = a + b; // a becomes 30
 11 b = a- b; // b becomes 10 (30-20)
 12 a = a- b; // a becomes 20 (30-10)
 13
 14 std::cout << "After swap: a = " << a << ", b = " << b << std::endl;
 15
 16 return 0;
 17 }
 /* 2) the primitive types are directly stored to memory but the reference types saves like as a heap
 3) we use scope to stop the usage of the variable declred . the local one is inside the box but the level scope can be used by calling the function
 4) Statically-typed languages like C++ and Java check variable types at compile time, while dynamically-typed languages check them at runtime.
 */
//problem #3
/*2)A while loop checks the condition first and might not run at all,
 whereas a do-while loop runs at least once before checking the condition.
3)A `switch` statement executes a specific block of code based on the value of a variable, with `case` labels for each possible value,
 a `break` to exit after a match, and an optional `default` for a non-matching value.
 4)Short-circuit evaluation is when a logical `&&` or `||` operator stops checking its conditions as soon as the final outcome is known,
  which is useful for preventing errors like a `NullPointerException`.



  problem #4
  2)While C++ allows for arguments to be passed by value, pointer, or reference,
   Java exclusively uses pass-by-value, which for objects means passing a copy of the reference, not the object itself.
  3) Function overloading allows you to have multiple functions with the same name, but they must be differentiated by the number,
   types, or order of their parameters, not by their return type.
   4) Recursion is when a function calls itself to solve a smaller part of a problem,
   and a **base case** is an essential condition that stops the recursion from running infinitely.
    problem #5
    2)Comments are vital for a team, as they explain the **why** behind the code's logic, making it easier for others to understand and maintain.

 3)Documentation systems** like Javadoc automatically generate professional documentation from specially formatted comments, ensuring it stays consistent with the code.
4)The philosophy of **"good code"** is that it should be self-explanatory through clear naming and structure, reducing the need for excessive comments.

problem #6

2) A class is a blueprint for an object, while an object is a specific instance of that class.

3)Access specifiers (public, private, protected) control the visibility of class members, with public being fully accessible, private accessible only within the class, and protected accessible within the class and its subclasses.

4) A constructor is a method that initializes a new object; a default constructor is one with no parameters, provided automatically by the compiler only if you don't define any other constructors.

problem #7
2)Enums are better than raw strings or integers for fixed values because they improve readability, are easier to maintain, and prevent errors by making your code type-safe.

3)Enums enhance code by providing type safety, which prevents invalid values from being assigned, and by being self-documenting, as their names clearly state their purpose.

4)Java enums are more powerful, acting like classes with their own methods and fields, while C++ enums are simpler, with the modern enum class providing type safety that older C-style enums lacked.

problem #8

2)The "is-a" relationship is inheritance (e.g., a Dog "is an" Animal), while the "has-a" relationship is composition (e.g., a Car "has an" Engine).

3)Method overriding allows a subclass to provide its own implementation of a method from its superclass; in C++, this is enabled by virtual and override, while in Java, the @Override annotation is a helpful best practice.

4)The Diamond Problem is an ambiguity from multiple inheritance; C++ solves it with virtual inheritance, while Java avoids it by using interfaces instead of multiple class inheritance.

problem #9

2)Mixins and default methods aim to provide code reuse for specific behaviors without forcing a strict inheritance hierarchy, promoting flexibility over a rigid "is-a" relationship.

3)Java's default methods allow a class to "mix in" behavior by implementing multiple interfaces, each providing a default method implementation that the class gains automatically.

4) The trade-off is between the tight coupling and rigid hierarchy of inheritance, the loose coupling and flexibility of composition, and the reusable behavior of mixin-like patterns.

problem #10

2) Compile-time polymorphism is resolved during compilation, using method overloading, while runtime polymorphism is resolved during execution, using method overriding.

3)An abstract class can have both implemented and unimplemented methods, while an interface is a pure contract that defines methods a class must implement, making interfaces suitable for defining behaviors for unrelated classes.

4)Both interfaces in Java and abstract classes with pure virtual functions in C++ achieve polymorphism by defining a common contract of methods that subclasses must implement, allowing code to operate on a shared behavior rather than a specific object type

problem #11

2. Class vs. Object
A class is a blueprint, and an object is a specific instance built from that blueprint.

3. Access Specifiers
Access specifiers like public and private control the visibility of a class's members.

4. Constructor
A constructor is a special method that initializes an object; a default constructor has no parameters and is provided automatically if no others are defined.

problem #12

2)try-catch-finally handles exceptions and guarantees cleanup. C++ uses RAII to handle resource cleanup automatically.

3)Java has checked exceptions (must be handled) and unchecked exceptions (optional to handle); C++ does not make this distinction.

4)Exceptions separate error code from logic but can slow things down and make control flow less clear.



*/
