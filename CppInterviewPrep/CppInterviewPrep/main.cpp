#pragma once
#include "w3import.h"
#include "other_imports.h"

// C++ requires functions to be declared before they are called.
// Defining testRAII() above main() satisfies this requirement.
//
// Alternatively, the implementation can be placed below main()
// with a forward declaration above it: static void testRAII();
//
// static provides internal linkage, restricting the function's
// name to the current translation unit.
static void testRAII()
{
    std::cout << "Entering function\n";

    {
        Resource resource;
        resource.use();
    }

    std::cout << "Leaving function\n";
}

int main() {

	//mainEmployee();


	// w3 school files

	//mainW3_output_newline();

	//pointers_references();

    //testRAII();

    smart_pointers();

	return 0;
}
