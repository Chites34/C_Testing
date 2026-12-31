/*
Known as a preprocesor directive. This instructs the compiler to modify the code before it is compiled.
In this instance, we retrieve some C code from the standard stdio.h header file.
*/
#include <stdio.h>

/*
This is the main function, the starting point of all C programs.
It determines which functions will be run within the program, the how-to process.
*/
int main(void) {

	printf("Hello, World!\n"); //produces output to the console
	return 0;  //terminates the program with an exit status. In this case it is 0 to indicate the execution status exited without error.
}
