// Exceptions.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

class MyCustomException : public std::exception
{

public:
    //create custom exception handler for MyCustomException
    const char* what() const noexcept override
    {
        return "My Custom Exception occurred!";
	}
};
bool do_even_more_custom_application_logic()
{
    // TODO: Throw any standard exception

    throw std::invalid_argument("Running Even More Custom Application Logic,Throwing exception");

    return true;
}
void do_custom_application_logic()
{
    // TODO: Wrap the call to do_even_more_custom_application_logic()
    //  with an exception handler that catches std::exception, displays
    //  a message and the exception.what(), then continues processing
    std::cout << "Running Custom Application Logic." << std::endl;
    try {
        if (do_even_more_custom_application_logic())
        {
            std::cout << "Even More Custom Application Logic Succeeded." << std::endl;
        }
    }
    // TODO: Throw a custom exception derived from std::exception
    //  and catch it explictly in main
    catch(const std::exception& ex)
    {
        std::cout << "Caught an exception in Custom Application Logic: " << ex.what() << std::endl;
	}
	throw MyCustomException();
    std::cout << "Leaving Custom Application Logic." << std::endl;

}

float divide(float num, float den)
{
    // TODO: Throw an exception to deal with divide by zero errors using
    //  a standard C++ defined exception
    if (den == 0) {
		throw std::invalid_argument("Cannot divide by zero"); 
    }
    return (num / den);
}

void do_division() noexcept
{
    //  TODO: create an exception handler to capture ONLY the exception thrown
    //  by divide.
    try {
        float numerator = 10.0f;
        float denominator = 0;

        auto result = divide(numerator, denominator);
        std::cout << "divide(" << numerator << ", " << denominator << ") = " << result << std::endl;
    }
    catch (const std::invalid_argument& ex)
    {
        std::cout << "Caught an exception in do_division: " << ex.what() << std::endl;
    }
}

    int main()
    {
        std::cout << "Exceptions Tests!" << std::endl;

        // TODO: Create exception handlers that catch (in this order):
        //  your custom exception
        //  std::exception
        //  uncaught exception 
        //  that wraps the whole main function, and displays a message to the console.
        try {
            do_division();
            do_custom_application_logic();
        }
        catch (const MyCustomException& ex) {
            std::cout << ex.what() << std::endl;
        }
        catch (const std::exception& ex) {
            std::cout << ex.what() << std::endl;
        }
        catch (...) {
            std::cout << "An uncaught exception occurred!" << std::endl;
        }
    }
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu