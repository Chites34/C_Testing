Since we are using a linux computer to test our C code, we will use the gcc compiler.
The command to compile one file can be as simple as: gcc <filename>.c

There are many options within the gcc command, such as -o for an output file, -fstack-protector, -Wall and many more.

If you run the gcc command without the -o, it will automatically create a file named a.out. 

-Wall indicates that gcc should warn about many types of suspicious code that are likely to be incorrect.

So for our purposes, we can create a binary with the following command:
	gcc -o helloworld hello_world.c -Wall

You can then run those binaries with:
	./<binaryname>
